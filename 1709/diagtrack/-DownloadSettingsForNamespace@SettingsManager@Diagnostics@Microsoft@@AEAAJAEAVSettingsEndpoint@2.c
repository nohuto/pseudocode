/*
 * XREFs of ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x180080D78
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18007AC70 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@GU-$char_trai_ea_18007AC70.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18008ACA4 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18008F138 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregis.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180090E5C (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_180090E5C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::DownloadSettingsForNamespace(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::SettingsEndpoint *a2,
        _QWORD *a3,
        __int64 a4,
        _BYTE *a5,
        void *a6,
        __int64 a7)
{
  struct Microsoft::Diagnostics::SettingsEndpoint *v8; // rdi
  void *v10; // rsi
  __int64 v11; // r15
  const wchar_t *v12; // rcx
  __int64 v13; // rbx
  _QWORD *v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  const GUID *v18; // r9
  int v19; // eax
  __int64 result; // rax
  int v21; // eax
  const WCHAR *v22; // rdx
  const WCHAR *v23; // rdx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  int v26; // ebx
  const GUID *v27; // r8
  int v28; // eax
  _QWORD *v29; // r8
  __int64 v30; // [rsp+40h] [rbp-128h] BYREF
  void *v31; // [rsp+48h] [rbp-120h] BYREF
  __int64 v32; // [rsp+50h] [rbp-118h] BYREF
  _Mtx_t v33; // [rsp+58h] [rbp-110h] BYREF
  char v34; // [rsp+60h] [rbp-108h]
  __int64 v35; // [rsp+68h] [rbp-100h] BYREF
  _QWORD v36[3]; // [rsp+70h] [rbp-F8h] BYREF
  _QWORD v37[3]; // [rsp+88h] [rbp-E0h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v39[16]; // [rsp+C0h] [rbp-A8h] BYREF
  _BYTE v40[16]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 *v41; // [rsp+E0h] [rbp-88h]
  int v42; // [rsp+E8h] [rbp-80h]
  int v43; // [rsp+ECh] [rbp-7Ch]
  void **v44; // [rsp+F0h] [rbp-78h]
  int v45; // [rsp+F8h] [rbp-70h]
  int v46; // [rsp+FCh] [rbp-6Ch]
  _BYTE v47[32]; // [rsp+100h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v36[2] = -2LL;
  v36[1] = a4;
  v8 = a2;
  v10 = a6;
  v31 = a6;
  v11 = a7;
  v32 = a7;
  *a5 = 0;
  try
  {
    v12 = (const wchar_t *)a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v12 = *(const wchar_t **)a2;
    if ( !_o__wcsicmp(v12, L"telemetry") )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v33,
        (Microsoft::Diagnostics::SettingsManager *)((char *)this + 288));
      v13 = *((_QWORD *)this + 9);
      v14 = (_QWORD *)((char *)v8 + 32);
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
        (char *)this + 64,
        &v30,
        (char *)v8 + 32);
      if ( v30 != v13 )
      {
        std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
          (char *)this + 64,
          &v35,
          (char *)v8 + 32);
        v16 = v35;
        if ( v35 == *((_QWORD *)this + 9) )
        {
          v36[0] = (char *)v8 + 32;
          std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<std::wstring const &>,std::tuple<>>(
            (__int64)this + 64,
            (__int64)v37,
            v15,
            (__int64)v36);
          v16 = v37[0];
        }
        v17 = *(_QWORD *)(v16 + 48);
        if ( v17 )
        {
          if ( *a3 - v17 > 600000000 * (unsigned __int64)*((unsigned int *)this + 142) )
          {
            if ( *((_QWORD *)v8 + 7) >= 8uLL )
              v14 = (_QWORD *)*v14;
            Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(this, L"telemetry", v14, 0LL, 4);
            if ( v34 )
            {
              v19 = _Mtx_unlock(v33);
              if ( v19 )
                std::_Throw_C_error(v19);
            }
            return 0LL;
          }
        }
      }
      if ( v34 )
      {
        v21 = _Mtx_unlock(v33);
        if ( v21 )
          std::_Throw_C_error(v21);
      }
      v10 = v31;
      v11 = v32;
    }
    if ( (dword_18026EB98 & 4) != 0
      || (v31 = *(void **)*(&xmmword_18026EAF8 + 1), (unsigned __int64)v31 > *((_QWORD *)v8 + 19)) )
    {
      v26 = Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload(this, v8, (__int64)a5, v10, v11);
      if ( v26 == -2147023434 )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1633, v27, v18, 2u, (EVENT_DATA_DESCRIPTOR *)v47);
        v28 = *((_DWORD *)v8 + 16);
        v29 = (_QWORD *)((char *)v8 + 32);
        if ( *((_QWORD *)v8 + 7) >= 8uLL )
          v29 = (_QWORD *)*v29;
        if ( *((_QWORD *)v8 + 3) >= 8uLL )
          v8 = *(struct Microsoft::Diagnostics::SettingsEndpoint **)v8;
        LOBYTE(v18) = v28 == 0;
        Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(this, v8, v29, v18, 5);
      }
      if ( v26 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x545,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v26);
        result = (unsigned int)v26;
      }
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v22 = (const WCHAR *)v8;
        if ( *((_QWORD *)v8 + 3) >= 8uLL )
          v22 = *(const WCHAR **)v8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v22);
        v23 = (const WCHAR *)((char *)v8 + 32);
        if ( *((_QWORD *)v8 + 7) >= 8uLL )
          v23 = *(const WCHAR **)v23;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v23);
        v32 = *((_QWORD *)v8 + 19);
        v41 = &v32;
        v42 = 8;
        v43 = 0;
        v44 = &v31;
        v45 = 8;
        v46 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1681, v24, v25, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *((_QWORD *)v8 + 19) = *a3;
      *(_WORD *)((char *)v8 + 201) = 0;
      Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(v8);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x549,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           (const char *)v18);
  }
  return result;
}
