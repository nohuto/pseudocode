/*
 * XREFs of ?UpdatePersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB4D8
 * Callers:
 *     _lambda_868e1bd2eb692c0fdd771f46aa201ed2_::operator() @ 0x1800E9BB0 (_lambda_868e1bd2eb692c0fdd771f46aa201ed2_--operator().c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_6438a433061c3c199077e519f584b2e1__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800EB850 (wistd--_Func_impl_wistd--_Callable_obj__lambda_6438a433061c3c199077e519f584b2e1__0__ea_1800EB850.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18003F21C (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 *     ?GetPersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18003F4C0 (-GetPersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAA_NAEBV-$unique_any_t@V-.c)
 *     ?FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4SettingState@PrivacySettings@CreativeFramework@@@Z @ 0x18003F520 (-FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18007407C (-find@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUserManager::UpdatePersonalizationPolicyForUser(__int64 a1, _QWORD *a2)
{
  char v4; // si
  __int64 v5; // rcx
  char PersonalizationPolicyForUser; // di
  __int64 v7; // rcx
  int v8; // eax
  HANDLE v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  HANDLE hObject; // [rsp+38h] [rbp-39h] BYREF
  __int64 v14; // [rsp+40h] [rbp-31h] BYREF
  _Mtx_t v15; // [rsp+48h] [rbp-29h] BYREF
  char v16; // [rsp+50h] [rbp-21h]
  __int64 v17; // [rsp+58h] [rbp-19h]
  __int128 v18; // [rsp+60h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-1h] BYREF
  char *v20; // [rsp+90h] [rbp+1Fh]
  int v21; // [rsp+98h] [rbp+27h]
  int v22; // [rsp+9Ch] [rbp+2Bh]

  v17 = -2LL;
  LODWORD(v18) = 2;
  BYTE4(v18) = 0;
  *((_QWORD *)&v18 + 1) = 0LL;
  v4 = 0;
  Microsoft::Diagnostics::CUserManager::GetLoggedInUserTokenHandle(a1, &hObject);
  PersonalizationPolicyForUser = Microsoft::Diagnostics::CUserManager::GetPersonalizationPolicyForUser(v5, &hObject);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (struct _Mtx_internal_imp_t *)(a1 + 288));
  std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation>>,0>>::find(
    (__int64 *)(a1 + 368),
    &v14,
    a2);
  v7 = v14;
  if ( v14 != *(_QWORD *)(a1 + 368) && *(_BYTE *)(v14 + 68) != PersonalizationPolicyForUser )
  {
    *(_BYTE *)(v14 + 68) = PersonalizationPolicyForUser;
    v4 = 1;
    v18 = *(_OWORD *)(v7 + 64);
  }
  if ( v16 )
  {
    v8 = _Mtx_unlock(v15);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  v9 = hObject;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( v4 )
  {
    Microsoft::Diagnostics::CUserManager::FirePersonalizationSynthetic((__int64)v9, (__int64)a2, SBYTE4(v18), v18);
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v20 = (char *)&v18 + 4;
        v21 = 1;
        v22 = 0;
        TlgWrite(v10, &unk_1801C9984, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
