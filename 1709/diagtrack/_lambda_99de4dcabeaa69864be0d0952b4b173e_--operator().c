/*
 * XREFs of _lambda_99de4dcabeaa69864be0d0952b4b173e_::operator() @ 0x1801719D8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_99de4dcabeaa69864be0d0952b4b173e__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180173350 (wistd--_Func_impl_wistd--_Callable_obj__lambda_99de4dcabeaa69864be0d0952b4b173e__0__ea_180173350.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180140190 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801725DC (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$c.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172774 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_99de4dcabeaa69864be0d0952b4b173e_::operator()(struct _Mtx_internal_imp_t **a1)
{
  __int64 *v2; // r14
  int UserPersonalizationLevel; // edi
  char v4; // si
  struct _Mtx_internal_imp_t *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *cData; // r9
  char v11; // [rsp+38h] [rbp-39h] BYREF
  __int64 v12; // [rsp+40h] [rbp-31h] BYREF
  _Mtx_t v13; // [rsp+48h] [rbp-29h] BYREF
  char v14; // [rsp+50h] [rbp-21h]
  __int64 v15; // [rsp+58h] [rbp-19h]
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  __int64 *v17; // [rsp+88h] [rbp+17h]
  int v18; // [rsp+90h] [rbp+1Fh]
  int v19; // [rsp+94h] [rbp+23h]
  char *v20; // [rsp+98h] [rbp+27h]
  int v21; // [rsp+A0h] [rbp+2Fh]
  int v22; // [rsp+A4h] [rbp+33h]

  v15 = -2LL;
  v11 = 0;
  v2 = (__int64 *)(a1 + 1);
  UserPersonalizationLevel = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(a1 + 1);
  v4 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v13, *a1);
  v5 = *a1;
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
    (__int64 *)v5 + 10,
    &v12,
    v2);
  v6 = v12;
  if ( v12 != *((_QWORD *)v5 + 10)
    && *(_DWORD *)(v12 + 64) != UserPersonalizationLevel
    && *(_BYTE *)(v12 + 68)
    && UserPersonalizationLevel != 2 )
  {
    v11 = *(_BYTE *)(v12 + 68);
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
    Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(v6, v2);
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
      {
        LODWORD(v12) = UserPersonalizationLevel;
        v17 = &v12;
        v18 = (int)cData;
        v19 = 0;
        v20 = &v11;
        v21 = 1;
        v22 = 0;
        TlgWrite(v8, &unk_1801EB919, v9, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
