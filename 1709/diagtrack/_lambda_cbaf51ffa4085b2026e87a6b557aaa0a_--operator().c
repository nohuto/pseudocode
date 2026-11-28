/*
 * XREFs of _lambda_cbaf51ffa4085b2026e87a6b557aaa0a_::operator() @ 0x180171C1C
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_cbaf51ffa4085b2026e87a6b557aaa0a__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180173370 (wistd--_Func_impl_wistd--_Callable_obj__lambda_cbaf51ffa4085b2026e87a6b557aaa0a__0__ea_180173370.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180070ECC (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180140190 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801725DC (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$c.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x1801726C4 (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_cbaf51ffa4085b2026e87a6b557aaa0a_::operator()(struct _Mtx_internal_imp_t **a1)
{
  char v2; // di
  int v3; // ebx
  int v4; // esi
  char v5; // r15
  char result; // al
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  char v12; // [rsp+38h] [rbp-59h] BYREF
  const struct _TlgProvider_t *v13; // [rsp+40h] [rbp-51h] BYREF
  _Mtx_t v14; // [rsp+48h] [rbp-49h] BYREF
  char v15; // [rsp+50h] [rbp-41h]
  __int64 v16; // [rsp+58h] [rbp-39h]
  const struct _TlgProvider_t *v17; // [rsp+60h] [rbp-31h]
  __int128 v18; // [rsp+68h] [rbp-29h]
  __int64 v19[4]; // [rsp+78h] [rbp-19h] BYREF
  char pData[32]; // [rsp+98h] [rbp+7h] BYREF
  char *v21; // [rsp+B8h] [rbp+27h]
  int v22; // [rsp+C0h] [rbp+2Fh]
  int v23; // [rsp+C4h] [rbp+33h]

  v16 = -2LL;
  v2 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel() == 1;
  v3 = *((_DWORD *)*(&xmmword_18026EB48 + 1) + 46);
  v4 = 2;
  v5 = 0;
  result = *((_BYTE *)*a1 + 128) != 0;
  if ( v2 != result )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(*(&xmmword_18026EB48 + 1), (__int64)v19, v3);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
    {
      v12 = v2;
      v21 = &v12;
      v22 = 1;
      v23 = 0;
      TlgWrite(v7, &unk_1801EBC7B, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v3 != -1 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v14, *a1);
      v10 = *a1;
      std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
        (__int64 *)*a1 + 10,
        &v13,
        v19);
      v17 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 10);
      v7 = v13;
      if ( v13 != v17 )
      {
        v18 = *((_OWORD *)v13 + 4);
        v5 = 1;
        v4 = v18;
      }
      if ( v15 )
      {
        v11 = _Mtx_unlock(v14);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
    }
    *((_BYTE *)*a1 + 128) = v2;
    if ( v5 )
    {
      if ( v4 == 2 )
        Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(v7, v19);
    }
    return std::wstring::_Tidy_deallocate((__int64)v19);
  }
  return result;
}
