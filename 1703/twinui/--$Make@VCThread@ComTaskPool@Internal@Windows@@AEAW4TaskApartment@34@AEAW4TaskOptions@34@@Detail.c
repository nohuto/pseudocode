/*
 * XREFs of ??$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@12@AEAW4TaskApartment@Internal@Windows@@AEAW4TaskOptions@56@@Z @ 0x180065F0C
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread> *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CThread,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &>(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread> *result,
        Windows::Internal::TaskApartment *arg1,
        Windows::Internal::TaskOptions *arg2)
{
  Windows::Internal::ComTaskPool::CThread *v6; // rax
  Windows::Internal::ComTaskPool::CThread *v7; // rbx
  Windows::Internal::TaskApartment v8; // ebp
  int v9; // esi
  Microsoft::WRL::Details::ModuleBase *v10; // rcx

  result->ptr_ = 0LL;
  v6 = (Windows::Internal::ComTaskPool::CThread *)operator new(0xA8uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *arg1;
    v9 = *arg2;
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    v6->refcount_ = 1;
    v6->__vftable = (Windows::Internal::ComTaskPool::CThread_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v10 )
      v10->IncrementObjectCount(v10);
    v7->_pNext = 0LL;
    v7->__vftable = (Windows::Internal::ComTaskPool::CThread_vtbl *)Windows::Internal::ComTaskPool::CThread::`vftable';
    v7->_taskList._pFront = 0LL;
    v7->_taskList._pBack = 0LL;
    v7->_hEventWait = 0LL;
    v7->_hrInitialize = -2147467259;
    v7->_hEventStart = 0LL;
    v7->_pTaskInit = 0LL;
    v7->_hModule = 0LL;
    v7->_apartment = v8;
    v7->_options = v9 & 9;
    *(_QWORD *)&v7->_dwThreadId = 0LL;
    v7->_fExecuting = 1;
    v7->_ptpTimerCheckForDeadlock = 0LL;
    v7->_hThreadUpdate = 0LL;
    v7->_fUseThreadRefEvent = 0;
    *(_QWORD *)&v7->_task.apartment = 1LL;
    v7->_task.dwCallingContext = 0;
    v7->_task.spTask.ptr_ = 0LL;
    v7->_task.pNext = 0LL;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v7;
  }
  return result;
}
