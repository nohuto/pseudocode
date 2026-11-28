/*
 * XREFs of ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x1801F4240
 * Callers:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x1801EF308 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GameBarWatchDog::GameBarActivated(GameBarWatchDog *this, DWORD pid)
{
  unsigned int LastError; // edi
  void **p_hGameBarWatchDog; // r14
  char *obj; // rcx
  HANDLE v8; // rbp
  const char *v9; // r9
  char *v10; // rcx
  unsigned int v11; // edx
  char *v12; // rcx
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_lock, &lock);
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
  v8 = OpenProcess(0x100000u, 0, pid);
  v10 = (char *)this->_hGameBarProcess._obj;
  this->_hGameBarProcess._obj = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
  this->_hGameBarProcess._obj = v8;
  if ( !v8 )
  {
    v11 = 130;
LABEL_17:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v11,
                  "shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
                  v9);
    goto LABEL_18;
  }
  if ( !RegisterWaitForSingleObject(&this->_hGameBarWatchDog, v8, GameBarTerminationCallback, this, 0xFFFFFFFF, 8u) )
  {
    this->_gameBarPid = 0;
    v12 = (char *)this->_hGameBarProcess._obj;
    this->_hGameBarProcess._obj = 0LL;
    if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v12);
    v11 = 142;
    goto LABEL_17;
  }
  this->_gameBarPid = pid;
LABEL_18:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return LastError;
}
