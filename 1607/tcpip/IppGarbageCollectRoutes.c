/*
 * XREFs of IppGarbageCollectRoutes @ 0x1C00AC484
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00B2240 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C00B256C (IppDeleteSubInterface.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     IppDeleteUnicastRoute @ 0x1C00B1350 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChange @ 0x1C00B1560 (IppNotifyRouteChange.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

void __fastcall IppGarbageCollectRoutes(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rax
  int v6; // [rsp+28h] [rbp-60h]
  _QWORD v7[3]; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF
  int v9; // [rsp+90h] [rbp+8h] BYREF
  __int64 v10; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_e51a97feb34f3539fc1a5ce9d26bb4cc_Traceguids);
  }
  v9 = 1;
  memset(v7, 0, sizeof(v7));
  RtlAcquireScalableWriteLock(a1 + 192, &LockHandle);
  do
  {
    LOWORD(v6) = 0;
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
           *(_QWORD *)(a1 + 512),
           0LL,
           0LL,
           v7,
           0LL,
           v6,
           &v9,
           &v10);
    if ( !v9 )
      break;
    v3 = v10;
    if ( v10 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 8) - 8LL;
        if ( PtGetData(v3) == v4 )
          v4 = 0LL;
        if ( (*(_BYTE *)(v3 + 28) & 0x20) != 0
          || (*(_BYTE *)(*(_QWORD *)(v3 + 48) + 400LL) & 1) != 0
          || (*(_BYTE *)(v3 + 28) & 1) == 0
          && (v5 = *(_QWORD *)(v3 + 136)) != 0
          && *(_QWORD *)(*(_QWORD *)(v5 + 16) + 48LL) )
        {
          if ( (*(_BYTE *)(v3 + 28) & 0x20) == 0 )
            IppNotifyRouteChange(v3, 2LL);
          IppDeleteUnicastRoute(a1, v3);
        }
        v3 = v4;
      }
      while ( v4 );
    }
  }
  while ( v2 != -1073741197 );
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
