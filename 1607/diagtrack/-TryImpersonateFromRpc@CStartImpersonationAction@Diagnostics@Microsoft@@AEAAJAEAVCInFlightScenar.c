/*
 * XREFs of ?TryImpersonateFromRpc@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013F944
 * Callers:
 *     ?Execute@CStartImpersonationAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013F350 (-Execute@CStartImpersonationAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000ABC0 (-GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180044D68 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180044D88 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013F810 (-SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV-$unique_any_t@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CStartImpersonationAction::TryImpersonateFromRpc(
        Microsoft::Diagnostics::CStartImpersonationAction *this,
        struct Microsoft::Diagnostics::CInFlightScenario *a2,
        void **a3)
{
  unsigned int v4; // edi
  char *v5; // rsi
  __int64 UserContextForSid; // rbx
  __int64 v7; // rax
  int UserToken; // eax
  int v9; // ebx
  const char *v10; // r9
  int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE hToken; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  hToken = 0LL;
  v5 = (char *)a2 + 104;
  UserContextForSid = Microsoft::Diagnostics::CUserManager::GetUserContextForSid(
                        (__int64)*(&xmmword_1801CF050 + 1),
                        (__int64)a2 + 104);
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hToken);
  UserToken = UMgrQueryUserToken(UserContextForSid, v7);
  v9 = UserToken;
  if ( UserToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
      (const char *)(unsigned int)UserToken);
LABEL_9:
    v4 = v9;
    goto LABEL_10;
  }
  if ( (char *)hToken - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xF5,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  (const char *)0x558);
    goto LABEL_8;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xF1,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  v10);
LABEL_8:
    v9 = LastError;
    goto LABEL_9;
  }
  Microsoft::Diagnostics::EscalationWorkItemState::SetImpersonationInfo(a3, &hToken, (__int64)v5);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(&hToken);
  return v4;
}
