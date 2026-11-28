/*
 * XREFs of ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x1801D6380
 * Callers:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x1801CFD30 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GameBarWatchDog::GameBarActivated(GameBarWatchDog *this, DWORD pid)
{
  unsigned int LastError; // esi
  Microsoft::WRL::Wrappers::CriticalSection *p_lock; // rbx
  void **p_hGameBarWatchDog; // rbx
  char *obj; // rcx
  const char *v9; // r9
  HANDLE v10; // r14
  char *v11; // rcx
  unsigned int v12; // edx
  char *v13; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+70h] [rbp+18h] BYREF

  LastError = 0;
  if ( !pid )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6Bu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
      -2147024809);
    return 2147942487LL;
  }
  p_lock = &this->_lock;
  EnterCriticalSection(&this->_lock.cs_);
  lock.sync_ = &p_lock->cs_;
  p_hGameBarWatchDog = &this->_hGameBarWatchDog;
  if ( this->_hGameBarWatchDog )
  {
    UnregisterWait(*p_hGameBarWatchDog);
    *p_hGameBarWatchDog = 0LL;
  }
  if ( this->_hGameBarProcess._obj )
  {
    obj = (char *)this->_hGameBarProcess._obj;
    this->_hGameBarProcess._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
  }
  v10 = OpenProcess(0x100000u, 0, pid);
  v11 = (char *)this->_hGameBarProcess._obj;
  this->_hGameBarProcess._obj = 0LL;
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  this->_hGameBarProcess._obj = v10;
  if ( !v10 )
  {
    v12 = 130;
LABEL_17:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v12,
                  "shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
                  v9);
    goto LABEL_18;
  }
  if ( !RegisterWaitForSingleObject(&this->_hGameBarWatchDog, v10, GameBarTerminationCallback, this, 0xFFFFFFFF, 8u) )
  {
    this->_gameBarPid = 0;
    v13 = (char *)this->_hGameBarProcess._obj;
    this->_hGameBarProcess._obj = 0LL;
    if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v13);
    v12 = 142;
    goto LABEL_17;
  }
  this->_gameBarPid = pid;
LABEL_18:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return LastError;
}
