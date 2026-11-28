/*
 * XREFs of ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x180060A90
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18008ED4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(
        Windows::Internal::ComTaskPool::CThread *this)
{
  HANDLE Event; // rax
  Windows::Internal::ComTaskPool::TaskData *v3; // rax
  Windows::Internal::ComTaskPool::TaskData *v4; // rsi
  Windows::Internal::IComPoolTask *ptr; // rcx
  unsigned int dwCallingContext; // r9d
  Windows::Internal::TaskOptions options; // r8d
  signed int Error; // ebx
  unsigned int v9; // edx
  Windows::Internal::ComTaskPool::TaskData *pTaskInit; // rcx

  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  this->_hThreadUpdate = Event;
  if ( Event || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( GetModuleHandleExW(4u, (LPCWSTR)Windows::Internal::ComTaskPool::CThread::s_ThreadProc, &this->_hModule) )
      goto LABEL_3;
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_3:
  v3 = (Windows::Internal::ComTaskPool::TaskData *)operator new(0x20uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    ptr = this->_task.spTask.ptr_;
    dwCallingContext = this->_task.dwCallingContext;
    options = this->_task.options;
    v3->apartment = this->_task.apartment;
    v3->options = options;
    v3->dwCallingContext = dwCallingContext;
    v3->spTask.ptr_ = ptr;
    if ( ptr )
      ptr->AddRef(ptr);
    v4->pNext = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  this->_pTaskInit = v4;
  Error = v4 == 0LL ? 0x8007000E : 0;
  if ( !v4 )
    goto LABEL_21;
  _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
  this->AddRef(this);
  if ( !TrySubmitThreadpoolCallback(Windows::Internal::ComTaskPool::CThread::s_ThreadPoolCallback, this, 0LL) )
  {
    Error = ResultFromKnownLastError();
    this->Release(this);
  }
  if ( Error < 0 )
  {
    pTaskInit = this->_pTaskInit;
    if ( pTaskInit )
      Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(pTaskInit, v9);
    this->_pTaskInit = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
LABEL_21:
    if ( Error < 0 )
    {
      FreeLibrary(this->_hModule);
      this->_hModule = 0LL;
    }
  }
  return (unsigned int)Error;
}
