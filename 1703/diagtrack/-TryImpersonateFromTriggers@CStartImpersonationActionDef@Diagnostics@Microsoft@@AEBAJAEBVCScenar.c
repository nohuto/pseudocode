/*
 * XREFs of ?TryImpersonateFromTriggers@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088998
 * Callers:
 *     ?Execute@CStartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088720 (-Execute@CStartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800134D4 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180040158 (-GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trai.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180059430 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180059448 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088864 (-SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV-$unique_any_t@V.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800CA8D8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x180112A7C (-lower_bound@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$alloc.c)
 *     ?at@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@_K@Z @ 0x1801167F4 (-at@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CStartImpersonationActionDef::TryImpersonateFromTriggers(
        Microsoft::Diagnostics::CStartImpersonationActionDef *this,
        const struct Microsoft::Diagnostics::CScenarioInst *a2,
        struct Microsoft::Diagnostics::EscalationWorkItemState *a3)
{
  __int64 v5; // rbx
  __int64 *v6; // r10
  unsigned __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rbx
  __int64 v11; // rax
  const char *v12; // r9
  __int64 result; // rax
  _Mtx_t v14; // rdi
  __int64 v15; // rax
  __int64 UserContextForSid; // rdi
  __int64 v17; // rax
  int UserToken; // eax
  unsigned int v19; // edi
  const char *v20; // r9
  unsigned int LastError; // ebx
  void **v22; // rax
  unsigned int v23; // ebx
  std::_Ref_count_base *v24[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HANDLE hToken; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp+10h] BYREF
  __int64 v28; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    v27 = std::hash<std::wstring>::operator()((__int64)this, (const unsigned __int8 *)this + 72);
    *(_OWORD *)v24 = 0LL;
    v5 = *((_QWORD *)a2 + 5);
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::lower_bound(
      v5 + 88,
      &v28,
      &v27);
    v8 = v28;
    if ( v28 == *v6 || v7 < *(_QWORD *)(v28 + 32) )
      v8 = *v6;
    if ( v8 == *(_QWORD *)(v5 + 88) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
        (const char *)0x87C51023LL);
      result = 2277838883LL;
    }
    else
    {
      v9 = std::vector<Microsoft::Diagnostics::MatchedTrigger>::at(v8 + 40);
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v24, v9);
      v10 = v24[0];
      v11 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v24[0] + 176LL))(v24[0]);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11) < 2u )
      {
        if ( *(_QWORD *)((*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 8LL))(v10) + 16) )
        {
          hToken = 0LL;
          v14 = xmmword_18024C578;
          v15 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 8LL))(v10);
          UserContextForSid = Microsoft::Diagnostics::CUserManager::GetUserContextForSid((__int64)v14, v15);
          v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hToken);
          UserToken = UMgrQueryUserToken(UserContextForSid, v17);
          v19 = UserToken;
          if ( UserToken >= 0 )
          {
            if ( (char *)hToken - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
            {
              v23 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xD2,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                      (const char *)0x558);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hToken);
              if ( v24[1] )
                std::_Ref_count_base::_Decref(v24[1]);
              result = v23;
            }
            else if ( ImpersonateLoggedOnUser(hToken) )
            {
              v22 = (void **)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 8LL))(v10);
              Microsoft::Diagnostics::EscalationWorkItemState::SetImpersonationInfo((__int64)a3, (__int64)&hToken, v22);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hToken);
              if ( v24[1] )
                std::_Ref_count_base::_Decref(v24[1]);
              result = 0LL;
            }
            else
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0xCE,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                            v20);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hToken);
              if ( v24[1] )
                std::_Ref_count_base::_Decref(v24[1]);
              result = LastError;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xC9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
              (const char *)(unsigned int)UserToken);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hToken);
            if ( v24[1] )
              std::_Ref_count_base::_Decref(v24[1]);
            result = v19;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
            (const char *)0x8000FFFFLL);
          if ( v24[1] )
            std::_Ref_count_base::_Decref(v24[1]);
          result = 2147549183LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xBF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
          (const char *)0x87C51022LL);
        if ( v24[1] )
          std::_Ref_count_base::_Decref(v24[1]);
        result = 2277838882LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDD,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                           v12);
  }
  return result;
}
