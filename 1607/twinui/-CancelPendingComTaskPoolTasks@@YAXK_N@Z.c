/*
 * XREFs of ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18028DDBC
 * Callers:
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x18041C60C (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x18041E3D0 (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x18059D460 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??$QueueTask@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a847f980382ff80e4546269ffbdc31c5_@@@Z @ 0x18028C3DC (--$QueueTask@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$QueueTask@V_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@Z @ 0x18028C450 (--$QueueTask@V_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CancelPendingComTaskPoolTasks(__int64 a1, char a2)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  HANDLE Event; // rdi
  signed int v5; // ebx
  void *v6; // [rsp+50h] [rbp+18h] BYREF
  HANDLE v7; // [rsp+58h] [rbp+20h] BYREF

  v2 = a1;
  if ( !a2 )
    goto LABEL_9;
  v6 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v6 = Event;
  v5 = Event ? 0 : ResultFromKnownLastError();
  if ( v5 >= 0 )
  {
    v7 = Event;
    v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_a847f980382ff80e4546269ffbdc31c5_>(
           v3,
           0x102u,
           v2,
           (__int64)&v7);
    if ( v5 >= 0 )
      WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v6);
  if ( v5 < 0 )
LABEL_9:
    Windows::Internal::ComTaskPool::QueueTask<_lambda_dff7b450e7eee25fd5a246545de8ddb9_>(a1, 0x102u, v2);
}
