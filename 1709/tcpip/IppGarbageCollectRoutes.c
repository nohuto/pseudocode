/*
 * XREFs of IppGarbageCollectRoutes @ 0x1C0001FD8
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0001680 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C0001A30 (IppDeleteSubInterface.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C00071C4 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChange @ 0x1C0007584 (IppNotifyRouteChange.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 */

void __fastcall IppGarbageCollectRoutes(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 Data; // rax
  char v6; // dl
  __int64 v7; // rax
  int v8; // [rsp+28h] [rbp-60h]
  _QWORD v9[3]; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF
  int v11; // [rsp+90h] [rbp+8h] BYREF
  __int64 v12; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_649715ef1ca5307c3f6f9a89e8b75722_Traceguids);
  }
  v11 = 1;
  memset(v9, 0, sizeof(v9));
  RtlAcquireScalableWriteLock(a1 + 192, &LockHandle);
  do
  {
    LOWORD(v8) = 0;
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
           *(_QWORD *)(a1 + 512),
           0LL,
           0LL,
           v9,
           0LL,
           v8,
           &v11,
           &v12);
    if ( !v11 )
      break;
    v3 = v12;
    if ( v12 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 8) - 8LL;
        Data = PtGetData(v3);
        v6 = *(_BYTE *)(v3 + 28);
        if ( Data == v4 )
          v4 = 0LL;
        if ( (v6 & 0x20) == 0 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v3 + 48) + 400LL) & 1) == 0 )
          {
            if ( (v6 & 1) != 0 )
              goto LABEL_12;
            v7 = *(_QWORD *)(v3 + 144);
            if ( !v7 || !*(_QWORD *)(*(_QWORD *)(v7 + 16) + 48LL) )
              goto LABEL_12;
          }
          IppNotifyRouteChange(v3, 2LL, 2LL);
        }
        IppDeleteUnicastRoute(a1, v3);
LABEL_12:
        v3 = v4;
      }
      while ( v4 );
    }
  }
  while ( v2 != -1073741197 );
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
