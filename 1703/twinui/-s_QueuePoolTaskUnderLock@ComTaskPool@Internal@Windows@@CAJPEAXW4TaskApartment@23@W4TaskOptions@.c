/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180055020 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800619C0 (-OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180063D00 (-ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800655F8 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x180060A90 (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ??$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@12@AEAW4TaskApartment@Internal@Windows@@AEAW4TaskOptions@56@@Z @ 0x180065F0C (--$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Detail.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18008ED10 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x180187910 (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x180187930 (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x18018CED0 (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
        void *hEventWait,
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options,
        unsigned int dwCallingContext,
        Windows::Internal::IComPoolTask *pTask,
        Windows::Internal::ComTaskPool::TaskList *pCancelledTasks,
        Windows::Internal::ComTaskPool::CThread **ppThreadToWaitFor)
{
  Windows::Internal::TaskOptions v8; // edi
  char v10; // r12
  Windows::Internal::ComTaskPool::CThread **v11; // r15
  Windows::Internal::ComTaskPool::CThread *i; // rbx
  bool v13; // r15
  char v14; // bp
  DWORD TickCount; // r13d
  Windows::Internal::ComTaskPool::CThread *v16; // rbx
  Windows::Internal::ComTaskPool::CThread **p_pNext; // r14
  Windows::Internal::TaskApartment v18; // eax
  unsigned __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r10
  Windows::Internal::IComPoolTask *v22; // rdi
  Windows::Internal::IComPoolTask *ptr; // rcx
  DWORD dwThreadId; // edi
  int started; // esi
  Windows::Internal::ComTaskPool::CThread *v27; // rbx
  Windows::Internal::IComPoolTask *v28; // r15
  Windows::Internal::IComPoolTask *v29; // rcx
  DWORD v30; // edi
  HANDLE Event; // rax
  HANDLE v32; // rax
  HANDLE Thread; // rdi
  Windows::Internal::ComTaskPool::CThread *v34; // rax
  Windows::Internal::IComPoolTask *v35; // r14
  _DWORD *v36; // rax
  Windows::Internal::ComTaskPool::TaskData *v37; // rcx
  Windows::Internal::ComTaskPool::TaskData *v38; // rax
  Windows::Internal::ComTaskPool::TaskList *v39; // r8
  Windows::Internal::ComTaskPool::TaskData *pBack; // rcx
  Windows::Internal::ComTaskPool::TaskData *v41; // rax
  Windows::Internal::ComTaskPool::TaskData *v42; // rax
  bool v43; // [rsp+30h] [rbp-C8h]
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread> spThread; // [rsp+38h] [rbp-C0h] BYREF
  __int32 v45; // [rsp+40h] [rbp-B8h]
  DWORD ThreadId[4]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A0h]
  Windows::Internal::ComTaskPool::TaskData v48; // [rsp+60h] [rbp-98h] BYREF
  Windows::Internal::ComTaskPool::TaskData v49; // [rsp+80h] [rbp-78h] BYREF
  char v50; // [rsp+B0h] [rbp-48h] BYREF
  Windows::Internal::TaskApartment arg1; // [rsp+108h] [rbp+10h] BYREF
  Windows::Internal::TaskOptions arg2; // [rsp+110h] [rbp+18h] BYREF

  arg2 = options;
  arg1 = apartment;
  v47 = -2LL;
  v8 = options;
  v10 = 0;
  v11 = ppThreadToWaitFor;
  *ppThreadToWaitFor = 0LL;
  v45 = options & 2;
  if ( (options & 2) != 0 )
  {
    for ( i = Windows::Internal::ComTaskPool::s_pThreadList; i; i = i->_pNext )
    {
      if ( i->_task.dwCallingContext == dwCallingContext
        && i->_task.spTask.ptr_
        && (apartment == i->_apartment || apartment == Any)
        && (((unsigned __int8)options ^ LOBYTE(i->_options)) & 9) == 0
        && (i->_task.options & 2) != 0 )
      {
        if ( (options & 0x100) != 0 )
        {
          v38 = Windows::Internal::ComTaskPool::TaskList::PopFront(&i->_taskList);
          if ( v38 )
          {
            v39 = pCancelledTasks;
            do
            {
              pBack = v39->_pBack;
              if ( pBack )
                pBack->pNext = v38;
              else
                v39->_pFront = v38;
              v39->_pBack = v38;
              v38 = Windows::Internal::ComTaskPool::TaskList::PopFront(&i->_taskList);
            }
            while ( v38 );
          }
        }
        v35 = pTask;
        if ( pTask )
          pTask->AddRef(pTask);
        v36 = operator new(0x20uLL, &std::nothrow);
        if ( v36 )
        {
          *v36 = apartment;
          v36[1] = v8;
          v36[2] = dwCallingContext;
          *((_QWORD *)v36 + 2) = 0LL;
          if ( v36 + 4 != (_DWORD *)&v50 )
          {
            *((_QWORD *)v36 + 2) = v35;
            v35 = 0LL;
          }
          *((_QWORD *)v36 + 3) = 0LL;
          started = 0;
          v37 = i->_taskList._pBack;
          if ( v37 )
            v37->pNext = (Windows::Internal::ComTaskPool::TaskData *)v36;
          else
            i->_taskList._pFront = (Windows::Internal::ComTaskPool::TaskData *)v36;
          i->_taskList._pBack = (Windows::Internal::ComTaskPool::TaskData *)v36;
        }
        else
        {
          started = -2147024882;
        }
        if ( v35 )
          v35->Release(v35);
        if ( started >= 0 && i->_hrInitialize < 0 )
        {
          *v11 = i;
          i->AddRef(i);
        }
        return (unsigned int)started;
      }
    }
  }
  v13 = (options & 0x13) == 0 && !hEventWait;
  v14 = options & 1;
  TickCount = GetTickCount();
  v16 = 0LL;
  if ( (v8 & 0x200) != 0 )
    v10 = 1;
  p_pNext = &Windows::Internal::ComTaskPool::s_pThreadList;
  if ( !Windows::Internal::ComTaskPool::s_pThreadList )
  {
LABEL_17:
    if ( *p_pNext )
    {
      if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse == v16->_dwThreadId )
        Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      v22 = pTask;
      if ( pTask )
        pTask->AddRef(pTask);
      v16->_task.apartment = arg1;
      v16->_task.options = arg2;
      v16->_task.dwCallingContext = dwCallingContext;
      ptr = v16->_task.spTask.ptr_;
      if ( ptr )
        ptr->Release(ptr);
      v16->_task.spTask.ptr_ = v22;
      v16->_dwTaskStartTickCount = TickCount;
      v16->_hEventWait = hEventWait;
      v16->_fPotentiallyDeadlocked = 0;
      dwThreadId = v16->_dwThreadId;
      if ( GetCurrentThreadId() != dwThreadId && dwThreadId )
      {
        if ( v16->_fUseThreadRefEvent )
          SetEvent(v16->_hThreadUpdate);
        else
          PostThreadMessageW(dwThreadId, 0, 0LL, 0LL);
      }
      return 0;
    }
    Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CThread,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &>(
      &spThread,
      &arg1,
      &arg2);
    v27 = spThread.ptr_;
    if ( !spThread.ptr_ )
    {
      started = -2147024882;
      goto LABEL_57;
    }
    v28 = pTask;
    if ( pTask )
      pTask->AddRef(pTask);
    v27->_task.apartment = arg1;
    v27->_task.options = v8;
    v27->_task.dwCallingContext = dwCallingContext;
    v29 = v27->_task.spTask.ptr_;
    if ( v29 )
      v29->Release(v29);
    v27->_task.spTask.ptr_ = v28;
    v27->_dwTaskStartTickCount = TickCount;
    v27->_hEventWait = hEventWait;
    v27->_fPotentiallyDeadlocked = 0;
    v30 = v27->_dwThreadId;
    if ( GetCurrentThreadId() != v30 && v30 )
    {
      if ( v27->_fUseThreadRefEvent )
        SetEvent(v27->_hThreadUpdate);
      else
        PostThreadMessageW(v30, 0, 0LL, 0LL);
    }
    if ( v10 && !v45 )
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(v27);
LABEL_55:
      if ( started >= 0 )
      {
        v34 = v27;
        v27 = 0LL;
        *p_pNext = v34;
      }
      goto LABEL_57;
    }
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v27->_hThreadUpdate = Event;
    if ( Event || (started = ResultFromKnownLastError(), started >= 0) )
    {
      if ( GetModuleHandleExW(4u, (LPCWSTR)Windows::Internal::ComTaskPool::CThread::s_ThreadProc, &v27->_hModule) )
        goto LABEL_49;
      started = ResultFromKnownLastError();
    }
    if ( started < 0 )
      goto LABEL_57;
LABEL_49:
    v32 = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v27->_hEventStart = v32;
    if ( v32 || (started = ResultFromKnownLastError(), started >= 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
      v27 = spThread.ptr_;
      spThread.ptr_->AddRef(spThread.ptr_);
      Thread = CreateThread(0LL, 0LL, Windows::Internal::ComTaskPool::CThread::s_ThreadProc, v27, 0, ThreadId);
      if ( Thread )
      {
        started = 0;
LABEL_52:
        CloseHandle(Thread);
        goto LABEL_53;
      }
      started = ResultFromKnownLastError();
      if ( started >= 0 )
        goto LABEL_52;
      v27->Release(v27);
      FreeLibrary(v27->_hModule);
      v27->_hModule = 0LL;
      _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
      v27 = spThread.ptr_;
    }
LABEL_53:
    if ( started >= 0 )
    {
      *ppThreadToWaitFor = v27;
      v27->AddRef(v27);
      goto LABEL_55;
    }
LABEL_57:
    if ( v27 )
      v27->Release(v27);
    return (unsigned int)started;
  }
  v18 = arg1;
  v43 = (v8 & 4) != 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  while ( 1 )
  {
    v16 = *p_pNext;
    if ( v18 != (*p_pNext)->_apartment && v18 != Any )
      goto LABEL_32;
    if ( (((unsigned __int8)v8 ^ LOBYTE(v16->_options)) & 9) == 0 && v16->_hrInitialize >= 0 )
    {
      if ( !v16->_task.spTask.ptr_ && !v16->_fExecuting )
      {
        if ( v16->_cThreadRefs <= 1 )
          goto LABEL_17;
        if ( v16->_task.dwCallingContext == dwCallingContext )
        {
          if ( v14 && (v16->_task.options & 1) != 0 )
            goto LABEL_17;
          if ( v43 && (v16->_task.options & 4) != 0 && ++v21 == 30 )
            goto LABEL_17;
        }
        goto LABEL_31;
      }
      v10 = 1;
      if ( v16->_task.dwCallingContext == dwCallingContext )
        break;
    }
LABEL_31:
    v18 = arg1;
LABEL_32:
    p_pNext = &v16->_pNext;
    if ( !v16->_pNext )
      goto LABEL_17;
  }
  if ( !Windows::Internal::ComTaskPool::s_fCanReuseThreads
    || Windows::Internal::ComTaskPool::s_dwThreadIdReuse != v16->_dwThreadId
    || (Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0, v16->_taskList._pFront)
    || hEventWait
    || v16->_cThreadRefs > 1 )
  {
    if ( v13 )
    {
      if ( TickCount - v16->_dwTaskStartTickCount < 0xBB8 )
        ++v19;
      if ( (unsigned __int64)++v20 >= 0x64 || v19 >= 8 )
      {
        Windows::Internal::ComTaskPool::TaskData::TaskData(&v49, arg1, arg2, dwCallingContext, pTask);
        started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                    &Windows::Internal::ComTaskPool::s_taskFloodingList,
                    v42);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v49.spTask);
        return (unsigned int)started;
      }
    }
    v8 = arg2;
    goto LABEL_31;
  }
  Windows::Internal::ComTaskPool::TaskData::TaskData(&v48, arg1, arg2, dwCallingContext, pTask);
  started = Windows::Internal::ComTaskPool::TaskList::PushBack(&v16->_taskList, v41);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v48.spTask);
  if ( started >= 0 )
    Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(v16);
  return (unsigned int)started;
}
