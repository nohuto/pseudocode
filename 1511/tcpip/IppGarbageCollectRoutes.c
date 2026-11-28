/*
 * XREFs of IppGarbageCollectRoutes @ 0x1C00899DC
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C00A1554 (IppDeleteSubInterface.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppDeleteUnicastRoute @ 0x1C008E254 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChange @ 0x1C008E2EC (IppNotifyRouteChange.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

void __fastcall IppGarbageCollectRoutes(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebp
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 Data; // rax
  __int64 v9; // rax
  int v10; // [rsp+28h] [rbp-60h]
  _QWORD v11[3]; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF
  int v13; // [rsp+90h] [rbp+8h] BYREF
  __int64 v14; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids);
  }
  v13 = 1;
  memset(v11, 0, sizeof(v11));
  RtlAcquireScalableWriteLock(a1 + 192, &LockHandle);
  do
  {
    LOWORD(v10) = 0;
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
           *(_QWORD *)(a1 + 512),
           0LL,
           0LL,
           v11,
           0LL,
           v10,
           &v13,
           &v14);
    if ( !v13 )
      break;
    v6 = v14;
    if ( v14 )
    {
      do
      {
        v7 = *(_QWORD *)(v6 + 8) - 8LL;
        Data = PtGetData(v6, v2, v4, v5);
        LOBYTE(v4) = *(_BYTE *)(v6 + 28);
        if ( Data == v7 )
          v7 = 0LL;
        LOBYTE(v2) = (*(_BYTE *)(v6 + 28) & 0x20) != 0;
        if ( (*(_BYTE *)(v6 + 28) & 0x20) != 0
          || (*(_BYTE *)(*(_QWORD *)(v6 + 48) + 392LL) & 1) != 0
          || (v4 & 1) == 0 && (v9 = *(_QWORD *)(v6 + 136)) != 0 && *(_QWORD *)(*(_QWORD *)(v9 + 16) + 48LL) )
        {
          if ( (*(_BYTE *)(v6 + 28) & 0x20) == 0 )
            IppNotifyRouteChange(v6, 2LL);
          IppDeleteUnicastRoute(a1, v6);
        }
        v6 = v7;
      }
      while ( v7 );
    }
  }
  while ( v3 != -1073741197 );
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
