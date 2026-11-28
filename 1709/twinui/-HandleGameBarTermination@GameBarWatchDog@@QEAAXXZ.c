/*
 * XREFs of ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x1801D64F4
 * Callers:
 *     ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x1801D64E0 (-GameBarTerminationCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall GameBarWatchDog::HandleGameBarTermination(GameBarWatchDog *this)
{
  IGameBarWatchDogCallback *watchdogCallback; // rdi
  Microsoft::WRL::Wrappers::CriticalSection *p_lock; // rbx
  void *hGameBarWatchDog; // rcx
  char *obj; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+48h] [rbp+10h] BYREF

  watchdogCallback = 0LL;
  p_lock = &this->_lock;
  EnterCriticalSection(&this->_lock.cs_);
  lock.sync_ = &p_lock->cs_;
  this->_gameBarPid = 0;
  hGameBarWatchDog = this->_hGameBarWatchDog;
  if ( hGameBarWatchDog )
  {
    UnregisterWait(hGameBarWatchDog);
    this->_hGameBarWatchDog = 0LL;
  }
  if ( this->_hGameBarProcess._obj )
  {
    obj = (char *)this->_hGameBarProcess._obj;
    this->_hGameBarProcess._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
  }
  if ( this->_watchdogCallback )
  {
    watchdogCallback = this->_watchdogCallback;
    watchdogCallback->AddRef(watchdogCallback);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( watchdogCallback )
  {
    watchdogCallback->OnGameBarTerminated(watchdogCallback);
    watchdogCallback->Release(watchdogCallback);
  }
}
