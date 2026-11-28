/*
 * XREFs of NtfsFsdCleanup @ 0x1C00D1280
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  unsigned int v3; // r14d
  ULONG_PTR v4; // rsi
  unsigned int v5; // edi
  __int64 v6; // r9
  __int64 v7; // r9
  unsigned int v8; // eax
  int v9; // eax
  bool v10; // sf
  int v11; // ecx
  unsigned int v13; // [rsp+34h] [rbp-2F4h]
  _QWORD Parameter[4]; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-2C8h]
  __int64 v16; // [rsp+68h] [rbp-2C0h]
  _QWORD v17[5]; // [rsp+70h] [rbp-2B8h] BYREF
  struct _KEVENT Event; // [rsp+98h] [rbp-290h] BYREF
  _BYTE v19[4]; // [rsp+B0h] [rbp-278h] BYREF
  int v20; // [rsp+B4h] [rbp-274h]
  unsigned int v21; // [rsp+BCh] [rbp-26Ch]
  __int16 v22; // [rsp+CAh] [rbp-25Eh]
  _QWORD *v23; // [rsp+D0h] [rbp-258h]
  PVOID Object; // [rsp+160h] [rbp-1C8h]
  int v25; // [rsp+23Ch] [rbp-ECh]
  _QWORD v26[4]; // [rsp+2E0h] [rbp-48h] BYREF

  v16 = a2;
  memset(v17, 0, sizeof(v17));
  v3 = 0;
  v13 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v4 = NtfsInitializeTopLevelIrp((__int64)v17, 0, 0);
    v5 = NtfsInitializeLocalIrpContext(a2, (__int64)v19);
    if ( (v5 & 0x80000000) == 0 )
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v19, v4);
      memset(v26, 0, sizeof(v26));
      v23 = v26;
      v22 = 4;
      Object = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      while ( 1 )
      {
        if ( v5 )
          v25 |= 0x100u;
        if ( v5 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v19);
          v13 = ++v3;
          if ( v3 >= 2 )
            v20 |= 0x10u;
        }
        else if ( v5 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v5 = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        }
        NtfsPreRequestProcessingExtend((__int64)v19, v5);
        Parameter[2] = 0LL;
        Parameter[3] = 0LL;
        v15 = 0LL;
        Parameter[0] = v19;
        Parameter[1] = a2;
        v21 |= 1u;
        KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, Parameter, 0x6000uLL, 0, NtfsReserveStackCleanup);
        v8 = v21 & 0xFFFFFFFE;
        v21 = v8;
        if ( (v8 & 2) == 0 )
          goto LABEL_23;
        v21 = v8 & 0xFFFFFFFD;
        v9 = v15;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v10 = (int)v15 < 0;
          if ( !(_DWORD)v15 )
            goto LABEL_12;
          NtfsStatusTraceAndDebugInternal((__int64)v19, (unsigned int)v15, 459056LL);
          v9 = v15;
        }
        v10 = v9 < 0;
LABEL_12:
        v11 = !v10;
        if ( a2 )
          LOBYTE(v7) = 1;
        else
          v7 = 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v19, (_IRP *)a2, v9, v7, v11);
        v3 = v13;
LABEL_23:
        v5 = v15;
        if ( (_DWORD)v15 != -1073741608 && (_DWORD)v15 != -1073741432 && (_DWORD)v15 != 871 )
        {
          KeLeaveCriticalRegion();
          return v5;
        }
      }
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v5, 459139LL);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v5, v6, 0);
    return v5;
  }
}
