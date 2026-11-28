/*
 * XREFs of ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800655F8
 * Callers:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180065820 (--$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNo.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18008ECDC (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18008ED4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x180187910 (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTask(
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options,
        unsigned int dwCallingContext,
        Windows::Internal::IComPoolTask *pTask)
{
  Windows::Internal::ComTaskPool::CThread *ptr; // rbx
  HANDLE Event; // rax
  int Error; // edi
  unsigned int v11; // edx
  Windows::Internal::ComTaskPool::TaskData *pFront; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Windows::Internal::ComTaskPool::TaskData *pBack; // rax
  void *hEventWait; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread> spWaitForThread; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  Windows::Internal::ComTaskPool::TaskList cancelledTasks; // [rsp+58h] [rbp-18h] BYREF
  unsigned int dwIndex; // [rsp+A8h] [rbp+38h] BYREF

  v18 = -2LL;
  hEventWait = 0LL;
  ptr = 0LL;
  spWaitForThread.ptr_ = 0LL;
  cancelledTasks = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( (options & 0x60) == 0 )
    goto LABEL_2;
  Event = Windows::Internal::ComTaskPool::s_hEventCache;
  if ( Windows::Internal::ComTaskPool::s_hEventCache )
  {
    hEventWait = Windows::Internal::ComTaskPool::s_hEventCache;
    Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
    goto LABEL_3;
  }
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  hEventWait = Event;
  if ( Event )
    goto LABEL_3;
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
LABEL_2:
    Event = hEventWait;
LABEL_3:
    Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
              Event,
              apartment,
              options,
              dwCallingContext,
              pTask,
              &cancelledTasks,
              &spWaitForThread.ptr_);
    ptr = spWaitForThread.ptr_;
  }
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  pFront = cancelledTasks._pFront;
  if ( cancelledTasks._pFront )
  {
    cancelledTasks._pFront = cancelledTasks._pFront->pNext;
    pFront->pNext = 0LL;
    pBack = cancelledTasks._pBack;
    if ( cancelledTasks._pBack == pFront )
      pBack = 0LL;
    for ( cancelledTasks._pBack = pBack;
          pFront;
          pFront = Windows::Internal::ComTaskPool::TaskList::PopFront(&cancelledTasks) )
    {
      Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(pFront, v11);
    }
  }
  if ( Error >= 0 && ptr )
  {
    Error = 0;
    if ( WaitForSingleObject(ptr->_hEventStart, 0xFFFFFFFF) == -1 )
      Error = ResultFromKnownLastError();
    if ( (ptr->_task.options & 2) == 0 )
    {
      CloseHandle(ptr->_hEventStart);
      ptr->_hEventStart = 0LL;
    }
    if ( Error >= 0 )
      Error = ptr->_hrInitialize;
  }
  if ( hEventWait )
  {
    if ( Error >= 0 )
    {
      if ( (options & 0x40) != 0 )
      {
        while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hEventWait, &dwIndex) < 0
             && WaitForSingleObject(hEventWait, 0) )
          Sleep(1u);
      }
      else if ( (options & 0x20) != 0 )
      {
        WaitForSingleObject(hEventWait, 0xFFFFFFFF);
      }
    }
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( !Windows::Internal::ComTaskPool::s_hEventCache )
    {
      Windows::Internal::ComTaskPool::s_hEventCache = hEventWait;
      hEventWait = 0LL;
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( hEventWait )
      CloseHandle(hEventWait);
  }
  if ( ptr )
  {
    Release = ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release(ptr);
  }
  return (unsigned int)Error;
}
