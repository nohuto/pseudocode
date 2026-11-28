/*
 * XREFs of ?TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800171C0
 * Callers:
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180017050 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180004CE0 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180004CF8 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180017194 (-SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV-$unique_any_t@V.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatchdog@12@@Z @ 0x180053274 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatch.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053330 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180070E10 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StartImpersonationActionDef::TryImpersonateFromRpc(
        Microsoft::Diagnostics::StartImpersonationActionDef *this,
        const struct Microsoft::Diagnostics::ScenarioInst *a2,
        struct Microsoft::Diagnostics::EscalationWorkItemState *a3)
{
  unsigned int v4; // edi
  char *v5; // rsi
  __int64 UserContextForSid; // rbx
  __int64 v7; // rax
  int UserToken; // eax
  int v9; // ebx
  const char *v10; // r9
  int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::Diagnostics::StartImpersonationActionDef *v14; // [rsp+50h] [rbp+8h] BYREF
  HANDLE hToken; // [rsp+58h] [rbp+10h] BYREF

  v14 = this;
  v4 = 0;
  hToken = 0LL;
  v5 = (char *)a2 + 96;
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                        *(&xmmword_18026EB48 + 1),
                        (char *)a2 + 96);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(&v14, 0LL);
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hToken);
  UserToken = UMgrQueryUserToken(UserContextForSid, v7);
  v9 = UserToken;
  if ( UserToken < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xE8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
      (const char *)(unsigned int)UserToken);
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v14);
LABEL_9:
    v4 = v9;
    goto LABEL_10;
  }
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v14);
  if ( (char *)hToken - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xF2,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  (const char *)0x558,
                  0xFFFFFFFE);
    goto LABEL_8;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xEE,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  v10);
LABEL_8:
    v9 = LastError;
    goto LABEL_9;
  }
  Microsoft::Diagnostics::EscalationWorkItemState::SetImpersonationInfo((__int64)a3, (__int64)&hToken, (__int64)v5);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hToken);
  return v4;
}
