/*
 * XREFs of ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18008ED10
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x18008EBE4 (-RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4Tas.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::TaskData::TaskData(
        Windows::Internal::ComTaskPool::TaskData *this,
        Windows::Internal::TaskApartment apartmentParam,
        Windows::Internal::TaskOptions optionsParam,
        unsigned int dwCallingContextParam,
        Windows::Internal::IComPoolTask *pTask)
{
  this->apartment = apartmentParam;
  this->options = optionsParam;
  this->dwCallingContext = dwCallingContextParam;
  this->spTask.ptr_ = pTask;
  if ( pTask )
    pTask->AddRef(pTask);
  this->pNext = 0LL;
}
