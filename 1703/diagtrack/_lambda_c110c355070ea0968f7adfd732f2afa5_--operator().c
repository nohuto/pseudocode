/*
 * XREFs of _lambda_c110c355070ea0968f7adfd732f2afa5_::operator() @ 0x18005B454
 * Callers:
 *     std::_Func_impl__lambda_c110c355070ea0968f7adfd732f2afa5__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18005BAA0 (std--_Func_impl__lambda_c110c355070ea0968f7adfd732f2afa5__std--allocator_int__bool__ea_18005BAA0.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180011674 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D2F8 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800308D4 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B810 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x18005BB48 (--$_Traits_rfind_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_c110c355070ea0968f7adfd732f2afa5_::operator()(_QWORD *a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  _QWORD *v5; // rcx
  bool v6; // bl
  __int64 v7; // r8
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rax
  char v10; // r14
  bool v11; // bl
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  __int64 v16; // rax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  int cData; // [rsp+28h] [rbp-59h]
  _QWORD v20[2]; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v21[4]; // [rsp+48h] [rbp-39h] BYREF
  _Mtx_t v22; // [rsp+68h] [rbp-19h] BYREF
  char v23; // [rsp+70h] [rbp-11h]
  _BYTE pData[32]; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v25[16]; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v20[1] = -2LL;
  FullFilePath = (_QWORD *)CAutoFindFile::getFullFilePath(a2, v21);
  v5 = (_QWORD *)*a1;
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v6 = (unsigned int)_o__wcsicmp(v5, FullFilePath) != 0;
  std::wstring::_Tidy_deallocate_only((__int64)v21);
  if ( v6 )
  {
    CAutoFindFile::getFileName(a2, v21);
    v8 = v21;
    if ( v21[3] >= 8uLL )
      v8 = (_QWORD *)v21[0];
    v9 = std::_Traits_rfind_ch<std::char_traits<unsigned short>,unsigned __int64>(v8, v21[2], v7, 46LL);
    std::wstring::erase(v21, v9);
    v10 = 0;
    v11 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v22,
      (struct _Mtx_internal_imp_t *)(a1[1] + 624LL));
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::lower_bound(
      (_QWORD *)(a1[1] + 704LL),
      v20,
      v21);
    if ( v20[0] != *(_QWORD *)(a1[1] + 712LL) )
    {
      v10 = 1;
      v11 = *(_DWORD *)(*(_QWORD *)(v20[0] + 48LL) + 64LL) == 1;
    }
    if ( v23 )
    {
      v12 = _Mtx_unlock(v22);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
    if ( v10 )
    {
      if ( v11 )
      {
        CAutoFindFile::getFullFilePath(a2, &v22);
        v14 = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(a1[1], &v22, v13);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x389,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v14,
            cData);
      }
      else
      {
        if ( (unsigned int)hProvider <= 4 || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          goto LABEL_18;
        v16 = CAutoFindFile::getFullFilePath(a2, &v22);
        if ( *(_QWORD *)(v16 + 24) >= 8uLL )
          v16 = *(_QWORD *)v16;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, (LPCWSTR)v16);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA837, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate_only((__int64)&v22);
    }
    else
    {
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(a1[1], (unsigned __int16 *)v21, 0, 2);
    }
LABEL_18:
    std::wstring::_Tidy_deallocate_only((__int64)v21);
  }
  return 1;
}
