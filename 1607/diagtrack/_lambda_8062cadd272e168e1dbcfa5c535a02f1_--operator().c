/*
 * XREFs of _lambda_8062cadd272e168e1dbcfa5c535a02f1_::operator() @ 0x18009F27C
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_8062cadd272e168e1dbcfa5c535a02f1_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800A7A10 (-_Do_call@-$_Func_impl@V_lambda_8062cadd272e168e1dbcfa5c535a02f1_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED7C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002D8B0 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x180033DB4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180034648 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003612C (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819C8 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_8062cadd272e168e1dbcfa5c535a02f1_::operator()(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rcx
  bool v5; // bl
  __int64 v6; // r8
  unsigned __int64 v7; // rax
  char v8; // r14
  bool v9; // bl
  __int64 v10; // r8
  int SettingsFromFile; // eax
  const WCHAR *FullFilePath; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  __int16 v16; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-41h] BYREF
  std::_Mutex_base *v18; // [rsp+50h] [rbp-31h] BYREF
  char v19; // [rsp+58h] [rbp-29h]
  _QWORD v20[4]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp+Fh] BYREF
  _BYTE v22[16]; // [rsp+B0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v17[1] = -2LL;
  CAutoFindFile::getFullFilePath(a2, v20);
  v4 = (_QWORD *)*a1;
  if ( *(_QWORD *)(*a1 + 24) >= 8uLL )
    v4 = (_QWORD *)*v4;
  v5 = (unsigned int)_o__wcsicmp(v4) != 0;
  std::wstring::_Tidy(v20, 1, 0LL);
  if ( v5 )
  {
    CAutoFindFile::getFileName(a2, (char *)v20);
    v16 = 46;
    v7 = std::wstring::rfind((char *)v20, &v16, v6, 1uLL);
    std::wstring::erase(v20, v7);
    v8 = 0;
    v9 = 0;
    v18 = (std::_Mutex_base *)(a1[1] + 624);
    std::_Mutex_base::lock(v18);
    v19 = 1;
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::lower_bound(
      (_QWORD *)(a1[1] + 704),
      v17,
      v20);
    if ( v17[0] != *(_QWORD *)(a1[1] + 712) )
    {
      v8 = 1;
      v9 = *(_DWORD *)(*(_QWORD *)(v17[0] + 48LL) + 64LL) == 1;
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v18);
    if ( v8 )
    {
      if ( v9 )
      {
        CAutoFindFile::getFullFilePath(a2, &v18);
        SettingsFromFile = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(a1[1], (char *)&v18, v10);
        if ( SettingsFromFile < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x311,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)SettingsFromFile);
      }
      else
      {
        if ( (unsigned int)hProvider <= 4
          || (qword_1801CD860 & 0x100000) == 0
          || (qword_1801CD868 & 0x100000) != qword_1801CD868 )
        {
          goto LABEL_19;
        }
        FullFilePath = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, &v18);
        if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
          FullFilePath = *(const WCHAR **)FullFilePath;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, FullFilePath);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CB00, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy(&v18, 1, 0LL);
    }
    else
    {
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(a1[1], (__int64)v20, 0, 2);
    }
LABEL_19:
    std::wstring::_Tidy(v20, 1, 0LL);
  }
  return 1;
}
