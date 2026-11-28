/*
 * XREFs of IppGarbageCollectRoutes @ 0x1C00B6E5C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C00B69A0 (IppDeleteSubInterface.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppDeleteUnicastRoute @ 0x1C0094418 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChange @ 0x1C00944BC (IppNotifyRouteChange.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 */

void __fastcall IppGarbageCollectRoutes(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // rbx
  __int64 v4; // rsi
  char v5; // dl
  __int64 v6; // rax
  int v7; // [rsp+28h] [rbp-60h]
  _QWORD v8[3]; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF
  int v10; // [rsp+90h] [rbp+8h] BYREF
  __int64 v11; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids);
  }
  v10 = 1;
  memset(v8, 0, sizeof(v8));
  RtlAcquireScalableWriteLock(a1 + 192, &LockHandle);
  do
  {
    LOWORD(v7) = 0;
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
           *(_QWORD *)(a1 + 512),
           0LL,
           0LL,
           v8,
           0LL,
           v7,
           &v10,
           &v11);
    if ( !v10 )
      break;
    v3 = v11;
    if ( v11 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 8) - 8LL;
        if ( PtGetData(v3) == v4 )
          v4 = 0LL;
        v5 = *(_BYTE *)(v3 + 28) & 0x20;
        if ( v5
          || (*(_BYTE *)(*(_QWORD *)(v3 + 48) + 400LL) & 1) != 0
          || (*(_BYTE *)(v3 + 28) & 1) == 0
          && (v6 = *(_QWORD *)(v3 + 144)) != 0
          && *(_QWORD *)(*(_QWORD *)(v6 + 16) + 48LL) )
        {
          if ( !v5 )
            IppNotifyRouteChange(v3, 2u, 2u);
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
