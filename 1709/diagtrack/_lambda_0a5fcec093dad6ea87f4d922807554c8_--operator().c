/*
 * XREFs of _lambda_0a5fcec093dad6ea87f4d922807554c8_::operator() @ 0x18000A64C
 * Callers:
 *     std::_Func_impl__lambda_0a5fcec093dad6ea87f4d922807554c8__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000AB50 (std--_Func_impl__lambda_0a5fcec093dad6ea87f4d922807554c8__std--allocator_int__bool__ea_18000AB50.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002A52C (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C24 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@X.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x18003DE38 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KG_K@Z.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18008556C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18008E9DC (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180090B9C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180090D44 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_0a5fcec093dad6ea87f4d922807554c8_::operator()(const wchar_t **a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  const wchar_t *v5; // rcx
  bool v6; // bl
  __int64 v7; // rax
  char v8; // r14
  bool v9; // bl
  int SettingsFromFile; // eax
  __int64 v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  _QWORD v15[2]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v16[4]; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int64 v17[4]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v19[16]; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v15[1] = -2LL;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v16);
  v5 = *a1;
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const wchar_t **)v5;
  v6 = _o__wcsicmp(v5, (const wchar_t *)FullFilePath) != 0;
  std::wstring::~wstring(v16);
  if ( v6 )
  {
    AutoFindFile::getFileName(a2, v16);
    v7 = std::wstring::rfind(v16, 46LL);
    std::wstring::erase(v16, v7);
    v8 = 0;
    v9 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v17, a1[1] + 328);
    std::_Hash<std::_Umap_traits<std::wstring,std::array<std::pair<std::wstring,std::wstring>,3>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::array<std::pair<std::wstring,std::wstring>,3>>>,0>>::lower_bound(
      a1[1] + 368,
      v15,
      v16);
    if ( v15[0] != *((_QWORD *)a1[1] + 93) )
    {
      v8 = 1;
      v9 = *(_DWORD *)(*(_QWORD *)(v15[0] + 48LL) + 64LL) == 1;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v17);
    if ( v8 )
    {
      if ( v9 )
      {
        AutoFindFile::getFullFilePath(a2, v17);
        SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1[1], v17, 0LL);
        if ( SettingsFromFile < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1114LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)SettingsFromFile);
      }
      else
      {
        if ( hProvider <= 5u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          goto LABEL_20;
        v11 = AutoFindFile::getFullFilePath(a2, v17);
        if ( *(_QWORD *)(v11 + 24) >= 8uLL )
          v11 = *(_QWORD *)v11;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, (LPCWSTR)v11);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1730, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::~wstring(v17);
    }
    else
    {
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(a1[1], v16, 0LL, 2LL);
    }
LABEL_20:
    std::wstring::~wstring(v16);
  }
  return 1;
}
