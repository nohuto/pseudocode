/*
 * XREFs of _lambda_45f57f638af1e61ce63dbc919fcc3167_::operator() @ 0x1800E9A5C
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_45f57f638af1e61ce63dbc919fcc3167__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800EB840 (wistd--_Func_impl_wistd--_Callable_obj__lambda_45f57f638af1e61ce63dbc919fcc3167__0__ea_1800EB840.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4SettingState@PrivacySettings@CreativeFramework@@@Z @ 0x18003F520 (-FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18007407C (-find@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180076244 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_45f57f638af1e61ce63dbc919fcc3167_::operator()(_QWORD *a1)
{
  _QWORD *v2; // r14
  int UserPersonalizationLevel; // edi
  char v4; // si
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *cData; // r9
  char v11; // [rsp+38h] [rbp-49h] BYREF
  __int64 v12; // [rsp+40h] [rbp-41h] BYREF
  _Mtx_t v13; // [rsp+48h] [rbp-39h] BYREF
  char v14; // [rsp+50h] [rbp-31h]
  __int64 v15; // [rsp+58h] [rbp-29h]
  _BYTE pData[32]; // [rsp+68h] [rbp-19h] BYREF
  __int64 *v17; // [rsp+88h] [rbp+7h]
  int v18; // [rsp+90h] [rbp+Fh]
  int v19; // [rsp+94h] [rbp+13h]
  char *v20; // [rsp+98h] [rbp+17h]
  int v21; // [rsp+A0h] [rbp+1Fh]
  int v22; // [rsp+A4h] [rbp+23h]

  v15 = -2LL;
  v11 = 0;
  v2 = a1 + 1;
  UserPersonalizationLevel = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel((__int64)(a1 + 1));
  v4 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)(*a1 + 288LL));
  v5 = *a1;
  std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation>>,0>>::find(
    (__int64 *)(v5 + 368),
    &v12,
    v2);
  if ( v12 != *(_QWORD *)(v5 + 368)
    && *(_DWORD *)(v12 + 64) != UserPersonalizationLevel
    && *(_BYTE *)(v12 + 68)
    && UserPersonalizationLevel != 2 )
  {
    LOBYTE(v6) = *(_BYTE *)(v12 + 68);
    v11 = v6;
    *(_DWORD *)(v12 + 64) = UserPersonalizationLevel;
    v4 = 1;
  }
  if ( v14 )
  {
    v7 = _Mtx_unlock(v13);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  if ( v4 )
  {
    Microsoft::Diagnostics::CUserManager::FirePersonalizationSynthetic(v6, (__int64)v2, v11, UserPersonalizationLevel);
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        LODWORD(v12) = UserPersonalizationLevel;
        v17 = &v12;
        v18 = (int)cData;
        v19 = 0;
        v20 = &v11;
        v21 = 1;
        v22 = 0;
        TlgWrite(v8, &unk_1801C9809, v9, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
