/*
 * XREFs of _lambda_3b7319720aad5eb332c7b221a0b43a5b_::operator() @ 0x1800E98B8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_3b7319720aad5eb332c7b221a0b43a5b__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800EB830 (wistd--_Func_impl_wistd--_Callable_obj__lambda_3b7319720aad5eb332c7b221a0b43a5b__0__ea_1800EB830.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4SettingState@PrivacySettings@CreativeFramework@@@Z @ 0x18003F520 (-FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800403A4 (-GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18007407C (-find@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x1800761D0 (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_3b7319720aad5eb332c7b221a0b43a5b_::operator()(_Mtx_t *a1)
{
  int v2; // ebx
  int v3; // esi
  char v4; // r14
  char v5; // r15
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  _Mtx_t v9; // rbx
  int v10; // eax
  _Mtx_t v11; // rcx
  bool v12; // [rsp+38h] [rbp-59h] BYREF
  __int64 v13; // [rsp+40h] [rbp-51h] BYREF
  __int128 v14; // [rsp+48h] [rbp-49h]
  _Mtx_t v15; // [rsp+58h] [rbp-39h] BYREF
  char v16; // [rsp+60h] [rbp-31h]
  __int64 v17; // [rsp+68h] [rbp-29h]
  __int64 v18; // [rsp+70h] [rbp-21h]
  _QWORD Src[4]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp+7h] BYREF
  bool *v21; // [rsp+B8h] [rbp+27h]
  int v22; // [rsp+C0h] [rbp+2Fh]
  int v23; // [rsp+C4h] [rbp+33h]

  v17 = -2LL;
  v12 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel() == 1;
  v2 = *((_DWORD *)*a1 + 46);
  v3 = 2;
  v4 = 0;
  v5 = 0;
  if ( v12 != (*((_BYTE *)*a1 + 416) != 0) )
  {
    Microsoft::Diagnostics::CUserManager::GetUserSidForSession(*a1, Src, v2);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v21 = &v12;
      v22 = 1;
      v23 = 0;
      TlgWrite(v6, &unk_1801C9C05, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v2 != -1 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v15,
        (_Mtx_t)((char *)*a1 + 288));
      v9 = *a1;
      std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation>>,0>>::find(
        (__int64 *)*a1 + 46,
        &v13,
        Src);
      v18 = *((_QWORD *)v9 + 46);
      if ( v13 != v18 )
      {
        v14 = *(_OWORD *)(v13 + 64);
        v5 = 1;
        v4 = BYTE4(v14);
        v3 = v14;
      }
      if ( v16 )
      {
        v10 = _Mtx_unlock(v15);
        if ( v10 )
          std::_Throw_C_error(v10);
      }
    }
    v11 = *a1;
    *((_BYTE *)*a1 + 416) = v12;
    if ( v5 )
    {
      if ( v3 == 2 )
        Microsoft::Diagnostics::CUserManager::FirePersonalizationSynthetic((__int64)v11, (__int64)Src, v4, 2);
    }
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
}
