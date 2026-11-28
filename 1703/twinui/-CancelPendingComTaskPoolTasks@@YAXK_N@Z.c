/*
 * XREFs of ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18030FAE8
 * Callers:
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x18030F574 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x180311640 (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x1804D3148 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___ @ 0x18030F2D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x18030F340 (Windows--Internal--ComTaskPool--QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CancelPendingComTaskPoolTasks(unsigned int dwTaskPool, bool a2)
{
  Windows::Internal::TaskApartment v3; // ecx
  char *Event; // rdi
  Windows::Internal::IComPoolTask *v5; // r9
  int Error; // ebx
  CancelPendingComTaskPoolTasks::__l8::<lambda_a847f980382ff80e4546269ffbdc31c5> apartment; // [rsp+58h] [rbp+20h] BYREF

  Event = (char *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    apartment.hCancelEvent = Event;
    Error = Windows::Internal::ComTaskPool::QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___(
              v3,
              (Windows::Internal::TaskOptions)258,
              dwTaskPool,
              &apartment);
    if ( Error >= 0 )
      WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
  }
  if ( (unsigned __int64)(Event - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(Event);
  if ( Error < 0 )
    Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___(
      v3,
      (CancelPendingComTaskPoolTasks::__l14::<lambda_dff7b450e7eee25fd5a246545de8ddb9> *)0x102,
      dwTaskPool,
      v5);
}
