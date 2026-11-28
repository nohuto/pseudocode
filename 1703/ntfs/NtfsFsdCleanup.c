/*
 * XREFs of NtfsFsdCleanup @ 0x1C00CD830
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  unsigned int v3; // r14d
  ULONG_PTR v4; // rsi
  int v5; // edi
  __int64 v6; // r9
  unsigned int v7; // eax
  int v8; // eax
  bool v9; // sf
  int v10; // edx
  unsigned int v12; // [rsp+34h] [rbp-2F4h]
  _QWORD Parameter[4]; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-2C8h]
  __int64 v15; // [rsp+68h] [rbp-2C0h]
  _QWORD v16[5]; // [rsp+70h] [rbp-2B8h] BYREF
  struct _KEVENT Event; // [rsp+98h] [rbp-290h] BYREF
  _WORD v18[2]; // [rsp+B0h] [rbp-278h] BYREF
  int v19; // [rsp+B4h] [rbp-274h]
  unsigned int v20; // [rsp+BCh] [rbp-26Ch]
  __int16 v21; // [rsp+CAh] [rbp-25Eh]
  _QWORD *v22; // [rsp+D0h] [rbp-258h]
  PVOID Object; // [rsp+160h] [rbp-1C8h]
  int v24; // [rsp+23Ch] [rbp-ECh]
  _QWORD v25[4]; // [rsp+2E0h] [rbp-48h] BYREF

  v15 = a2;
  memset(v16, 0, sizeof(v16));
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
    v4 = NtfsInitializeTopLevelIrp((__int64)v16, 0, 0);
    v5 = NtfsInitializeLocalIrpContext(a2, v18);
    if ( v5 >= 0 )
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v18, v4);
      memset(v25, 0, sizeof(v25));
      v22 = v25;
      v21 = 4;
      Object = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      while ( 1 )
      {
        if ( v5 )
          v24 |= 0x100u;
        if ( v5 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull((__int64)v18);
          v12 = ++v3;
          if ( v3 >= 2 )
            v19 |= 0x10u;
        }
        else if ( v5 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v5 = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        }
        NtfsPreRequestProcessingExtend((__int64)v18, v5);
        Parameter[2] = 0LL;
        Parameter[3] = 0LL;
        v14 = 0LL;
        Parameter[0] = v18;
        Parameter[1] = a2;
        v20 |= 1u;
        KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, Parameter, 0x6000uLL, 0, NtfsReserveStackCleanup);
        v7 = v20 & 0xFFFFFFFE;
        v20 = v7;
        if ( (v7 & 2) == 0 )
          goto LABEL_20;
        v20 = v7 & 0xFFFFFFFD;
        v8 = v14;
        if ( NtfsStatusDebugFlags )
        {
          v9 = (int)v14 < 0;
          if ( !(_DWORD)v14 )
            goto LABEL_12;
          NtfsStatusTraceAndDebugInternal((__int64)v18, v14, 459055LL);
          v8 = v14;
        }
        v9 = v8 < 0;
LABEL_12:
        v10 = !v9;
        NtfsExtendedCompleteRequestInternal((__int64)v18, (_IRP *)a2, v8, a2 != 0, v10);
        v3 = v12;
LABEL_20:
        v5 = v14;
        if ( (_DWORD)v14 != -1073741432 && (_DWORD)v14 != -1073741608 && (_DWORD)v14 != 871 )
        {
          KeLeaveCriticalRegion();
          return (unsigned int)v5;
        }
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v5, 459138LL);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v5, v6, 0);
    return (unsigned int)v5;
  }
}
