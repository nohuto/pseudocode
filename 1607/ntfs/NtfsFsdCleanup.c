/*
 * XREFs of NtfsFsdCleanup @ 0x1C00C7230
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  unsigned int v3; // r14d
  ULONG_PTR v5; // r12
  int v6; // ebx
  unsigned int v7; // ecx
  int v8; // edx
  unsigned int v9; // [rsp+34h] [rbp-2F4h]
  _QWORD Parameter[4]; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-2C8h]
  __int64 v12; // [rsp+68h] [rbp-2C0h]
  _QWORD v13[5]; // [rsp+70h] [rbp-2B8h] BYREF
  struct _KEVENT Event; // [rsp+98h] [rbp-290h] BYREF
  _BYTE v15[4]; // [rsp+B0h] [rbp-278h] BYREF
  int v16; // [rsp+B4h] [rbp-274h]
  unsigned int v17; // [rsp+BCh] [rbp-26Ch]
  __int16 v18; // [rsp+CAh] [rbp-25Eh]
  _QWORD *v19; // [rsp+D0h] [rbp-258h]
  PVOID Object; // [rsp+160h] [rbp-1C8h]
  int v21; // [rsp+23Ch] [rbp-ECh]
  _QWORD v22[4]; // [rsp+2E0h] [rbp-48h] BYREF

  v12 = a2;
  memset(v13, 0, sizeof(v13));
  v3 = 0;
  v9 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v5 = NtfsInitializeTopLevelIrp((__int64)v13, 0, 0);
    v6 = NtfsInitializeLocalIrpContext(a2, (__int64)v15);
    if ( v6 >= 0 )
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v15, v5);
      memset(v22, 0, sizeof(v22));
      v19 = v22;
      v18 = 4;
      Object = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      do
      {
        if ( v6 )
          v21 |= 0x100u;
        if ( v6 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v15);
          v9 = ++v3;
          if ( v3 >= 2 )
            v16 |= 0x10u;
        }
        else if ( v6 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v6 = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        }
        if ( v15 )
          NtfsPreRequestProcessingExtend((__int64)v15, v6);
        Parameter[2] = 0LL;
        Parameter[3] = 0LL;
        v11 = 0LL;
        Parameter[0] = v15;
        Parameter[1] = a2;
        v17 |= 1u;
        KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, Parameter, 0x6000uLL, 0, NtfsReserveStackCleanup);
        v7 = v17 & 0xFFFFFFFE;
        v17 &= ~1u;
        if ( (v17 & 2) != 0 )
        {
          v17 = v7 & 0xFFFFFFFD;
          v8 = v11;
          if ( NtfsStatusDebugFlags && (_DWORD)v11 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v15, v11, 459052LL);
            v8 = v11;
          }
          NtfsExtendedCompleteRequestInternal((__int64)v15, (_IRP *)a2, v8, a2 != 0, v8 >= 0);
          v3 = v9;
        }
        v6 = v11;
      }
      while ( (_DWORD)v11 == -1073741608 || (_DWORD)v11 == -1073741432 || (_DWORD)v11 == 871 );
      KeLeaveCriticalRegion();
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v6, 459138LL);
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v6, a2 != 0, 0);
    }
    return (unsigned int)v6;
  }
}
