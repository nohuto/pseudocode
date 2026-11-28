/*
 * XREFs of ?TryImpersonateFromRpc@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088890
 * Callers:
 *     ?Execute@CStartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088720 (-Execute@CStartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180040158 (-GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trai.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180059430 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180059448 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088864 (-SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV-$unique_any_t@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CStartImpersonationActionDef::TryImpersonateFromRpc(
        Microsoft::Diagnostics::CStartImpersonationActionDef *this,
        const struct Microsoft::Diagnostics::CScenarioInst *a2,
        struct Microsoft::Diagnostics::EscalationWorkItemState *a3)
{
  unsigned int v4; // edi
  void **v5; // rsi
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
  v5 = (void **)((char *)a2 + 96);
  UserContextForSid = Microsoft::Diagnostics::CUserManager::GetUserContextForSid(
                        (__int64)xmmword_18024C578,
                        (__int64)a2 + 96);
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hToken);
  UserToken = UMgrQueryUserToken(UserContextForSid, v7);
  v9 = UserToken;
  if ( UserToken < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xEE,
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
                  (void *)0xF7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  (const char *)0x558);
    goto LABEL_8;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xF3,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  v10);
LABEL_8:
    v9 = LastError;
    goto LABEL_9;
  }
  Microsoft::Diagnostics::EscalationWorkItemState::SetImpersonationInfo((__int64)a3, (__int64)&hToken, v5);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hToken);
  return v4;
}
