/*
 * XREFs of ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x1802F9388
 * Callers:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x1802F4D68 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall GameBarWatchDog::GameBarActivated(char *Context, DWORD dwProcessId)
{
  unsigned int LastError; // edi
  HANDLE *v6; // r15
  HANDLE v7; // rbx
  const char *v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+18h] BYREF

  LastError = 0;
  if ( !dwProcessId )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(Context + 8), (__int64)&v11);
  v6 = (HANDLE *)(Context + 56);
  if ( *((_QWORD *)Context + 7) )
  {
    UnregisterWait(*v6);
    *v6 = 0LL;
  }
  if ( *((_QWORD *)Context + 6) )
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)Context + 6);
  v7 = OpenProcess(0x100000u, 0, dwProcessId);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)Context + 6);
  *((_QWORD *)Context + 6) = v7;
  if ( !v7 )
  {
    v9 = 130LL;
LABEL_12:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
                  v8);
    goto LABEL_13;
  }
  if ( !RegisterWaitForSingleObject((PHANDLE)Context + 7, v7, GameBarTerminationCallback, Context, 0xFFFFFFFF, 8u) )
  {
    *((_DWORD *)Context + 16) = 0;
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)Context + 6);
    v9 = 142LL;
    goto LABEL_12;
  }
  *((_DWORD *)Context + 16) = dwProcessId;
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  return LastError;
}
