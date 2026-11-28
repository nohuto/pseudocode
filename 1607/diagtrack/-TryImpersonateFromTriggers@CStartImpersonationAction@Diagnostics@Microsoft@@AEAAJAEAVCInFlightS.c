/*
 * XREFs of ?TryImpersonateFromTriggers@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013FA50
 * Callers:
 *     ?Execute@CStartImpersonationAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013F350 (-Execute@CStartImpersonationAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ??4?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180004864 (--4-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000ABC0 (-GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180044D68 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180044D88 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045860 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1800C2054 (-lower_bound@-$_Tree@V-$_Tmap_traits@_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@.c)
 *     ?at@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@_K@Z @ 0x1800C5A68 (-at@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VIT.c)
 *     ?SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013F810 (-SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV-$unique_any_t@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CStartImpersonationAction::TryImpersonateFromTriggers(
        Microsoft::Diagnostics::CStartImpersonationAction *this,
        struct Microsoft::Diagnostics::CInFlightScenario *a2,
        void **a3)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r11
  __int64 *v6; // r10
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 *v9; // rax
  std::_Ref_count_base *v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 UserContextForSid; // rbx
  __int64 v16; // rax
  int UserToken; // eax
  const char *v18; // r9
  unsigned int LastError; // eax
  __int64 v20; // rax
  std::_Ref_count_base *v22[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HANDLE hToken; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp+28h] BYREF
  __int64 v26; // [rsp+78h] [rbp+38h] BYREF

  v4 = std::hash<std::wstring>::operator()((__int64)this, (_QWORD *)this + 9);
  v25 = v4;
  *(_OWORD *)v22 = 0LL;
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::lower_bound(
    (__int64 *)(v5 + 112),
    &v26,
    &v25);
  v8 = v26;
  if ( v26 == *v6 || v4 < *(_QWORD *)(v26 + 32) )
    v8 = *v6;
  if ( v8 == *(_QWORD *)(v7 + 112) )
  {
    v11 = -2017128413;
    v12 = 185LL;
    goto LABEL_19;
  }
  v9 = (__int64 *)std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::at((_QWORD *)(v8 + 40));
  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::operator=((__int64 *)v22, v9);
  v10 = v22[0];
  if ( !*((_BYTE *)v22[0] + 40) )
  {
    if ( !*(_QWORD *)((*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v22[0] + 8LL))(v22[0]) + 16) )
    {
      v11 = -2147418113;
      v12 = 196LL;
      goto LABEL_19;
    }
    hToken = 0LL;
    v13 = (__int64)*(&xmmword_1801CF050 + 1);
    v14 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 8LL))(v10);
    UserContextForSid = Microsoft::Diagnostics::CUserManager::GetUserContextForSid(v13, v14);
    v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hToken);
    UserToken = UMgrQueryUserToken(UserContextForSid, v16);
    v11 = UserToken;
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
        (const char *)(unsigned int)UserToken);
LABEL_17:
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(&hToken);
      goto LABEL_20;
    }
    if ( (char *)hToken - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0xD2,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                    (const char *)0x558);
    }
    else
    {
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        v20 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 8LL))(v10);
        Microsoft::Diagnostics::EscalationWorkItemState::SetImpersonationInfo(a3, &hToken, v20);
        v11 = 0;
        goto LABEL_17;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xCE,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                    v18);
    }
    v11 = LastError;
    goto LABEL_17;
  }
  v11 = -2017128414;
  v12 = 191LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
    (const char *)v11);
LABEL_20:
  if ( v22[1] )
    std::_Ref_count_base::_Decref(v22[1]);
  return v11;
}
