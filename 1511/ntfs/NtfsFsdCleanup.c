/*
 * XREFs of NtfsFsdCleanup @ 0x1C00CC2D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  unsigned int v3; // r15d
  ULONG_PTR v4; // r14
  int v5; // edi
  __int64 v6; // r9
  unsigned int v7; // ecx
  int v8; // eax
  bool v9; // sf
  int v10; // edx
  unsigned int v12; // [rsp+34h] [rbp-2F4h]
  _QWORD Parameter[4]; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-2C8h]
  __int64 v15; // [rsp+68h] [rbp-2C0h]
  char v16; // [rsp+70h] [rbp-2B8h] BYREF
  __int64 v17; // [rsp+71h] [rbp-2B7h]
  __int64 v18; // [rsp+79h] [rbp-2AFh]
  __int64 v19; // [rsp+81h] [rbp-2A7h]
  __int64 v20; // [rsp+89h] [rbp-29Fh]
  int v21; // [rsp+91h] [rbp-297h]
  __int16 v22; // [rsp+95h] [rbp-293h]
  char v23; // [rsp+97h] [rbp-291h]
  struct _KEVENT Event; // [rsp+98h] [rbp-290h] BYREF
  _WORD v25[2]; // [rsp+B0h] [rbp-278h] BYREF
  int v26; // [rsp+B4h] [rbp-274h]
  unsigned int v27; // [rsp+BCh] [rbp-26Ch]
  __int16 v28; // [rsp+CAh] [rbp-25Eh]
  _QWORD *v29; // [rsp+D0h] [rbp-258h]
  PVOID Object; // [rsp+160h] [rbp-1C8h]
  int v31; // [rsp+23Ch] [rbp-ECh]
  _QWORD v32[4]; // [rsp+2E0h] [rbp-48h] BYREF

  v15 = a2;
  v16 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v3 = 0;
  v12 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v4 = NtfsInitializeTopLevelIrp((__int64)&v16, 0, 0);
    v5 = NtfsInitializeLocalIrpContext(a2, v25);
    if ( v5 >= 0 )
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v25, v4);
      memset(v32, 0, sizeof(v32));
      v29 = v32;
      v28 = 4;
      Object = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      while ( 1 )
      {
        if ( v5 )
          v31 |= 0x100u;
        if ( v5 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v25);
          v12 = ++v3;
          if ( v3 >= 2 )
            v26 |= 0x10u;
        }
        else if ( v5 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v5 = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        }
        if ( v25 )
          NtfsPreRequestProcessingExtend((__int64)v25, v5);
        Parameter[2] = 0LL;
        Parameter[3] = 0LL;
        v14 = 0LL;
        Parameter[0] = v25;
        Parameter[1] = a2;
        v27 |= 1u;
        KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, Parameter, 0x6000uLL, 0, NtfsReserveStackCleanup);
        v7 = v27 & 0xFFFFFFFE;
        v27 &= ~1u;
        if ( (v27 & 2) == 0 )
          goto LABEL_22;
        v27 = v7 & 0xFFFFFFFD;
        v8 = v14;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v9 = (int)v14 < 0;
          if ( !(_DWORD)v14 )
            goto LABEL_14;
          NtfsStatusTraceAndDebugInternal((__int64)v25, v14, 459042);
          v8 = v14;
        }
        v9 = v8 < 0;
LABEL_14:
        v10 = !v9;
        NtfsExtendedCompleteRequestInternal((__int64)v25, a2, v8, a2 != 0, v10);
        v3 = v12;
LABEL_22:
        v5 = v14;
        if ( (_DWORD)v14 != -1073741608 && (_DWORD)v14 != -1073741432 && (_DWORD)v14 != 871 )
        {
          KeLeaveCriticalRegion();
          return (unsigned int)v5;
        }
      }
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v5, 459120);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v5, v6, 0);
    return (unsigned int)v5;
  }
}
