/*
 * XREFs of ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D2F8
 * Callers:
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D9A4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     _lambda_c110c355070ea0968f7adfd732f2afa5_::operator() @ 0x18005B454 (_lambda_c110c355070ea0968f7adfd732f2afa5_--operator().c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800115E0 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800115E0.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004742C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180071328 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007D084 (-PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string@GU-$char.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800CFDB0 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800D7CB4 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(
        __int64 a1,
        unsigned __int16 *a2,
        char a3,
        int a4)
{
  const WCHAR *v6; // rax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int v13; // r10d
  __int64 v14; // r11
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // rax
  const WCHAR *v20; // rax
  const WCHAR *v21; // rax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  _WORD *Src; // rax
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  HKEY v29; // r8
  const WCHAR *v30; // rax
  HKEY v31; // r8
  unsigned __int32 v32; // eax
  const WCHAR *v33; // rax
  unsigned __int32 v34; // eax
  wchar_t *v35; // rdx
  const unsigned __int16 *v36; // rsi
  const unsigned __int16 *v37; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v39; // rax
  unsigned __int64 v40; // r8
  Microsoft::Diagnostics::CWideStringStream *v41; // rax
  const WCHAR *v42; // rax
  bool v43; // di
  signed int LastError; // eax
  const WCHAR *v45; // rax
  LPCGUID v46; // r8
  LPCGUID v47; // r9
  unsigned int cData; // [rsp+20h] [rbp-308h]
  unsigned int cDataa; // [rsp+20h] [rbp-308h]
  HKEY hKey; // [rsp+48h] [rbp-2E0h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-2D8h] BYREF
  _Mtx_t v53; // [rsp+58h] [rbp-2D0h] BYREF
  __int64 v54; // [rsp+60h] [rbp-2C8h]
  _Mtx_t v55; // [rsp+78h] [rbp-2B0h] BYREF
  char v56; // [rsp+80h] [rbp-2A8h]
  __int64 v57; // [rsp+88h] [rbp-2A0h]
  unsigned __int16 *v58[4]; // [rsp+90h] [rbp-298h] BYREF
  _BYTE v59[32]; // [rsp+B0h] [rbp-278h] BYREF
  _BYTE v60[32]; // [rsp+D0h] [rbp-258h] BYREF
  _BYTE v61[48]; // [rsp+F0h] [rbp-238h] BYREF
  void **v62; // [rsp+120h] [rbp-208h] BYREF
  int v63[66]; // [rsp+128h] [rbp-200h] BYREF
  int v64[28]; // [rsp+230h] [rbp-F8h] BYREF
  int pData[8]; // [rsp+2A0h] [rbp-88h] BYREF
  _BYTE v66[16]; // [rsp+2C0h] [rbp-68h] BYREF
  char v67[16]; // [rsp+2D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v57 = -2LL;
  LODWORD(hKey) = a4;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v6 = (const WCHAR *)std::wstring::c_str(a2);
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v66, v6);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA19F, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v9 = a2;
    else
      v9 = *(unsigned __int16 **)a2;
    v10 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(v9, *((_QWORD *)a2 + 2), 0LL, 46LL);
    v15 = v10;
    if ( v10 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v10 >= v14 - 1 )
    {
      if ( v13 > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v45 = (const WCHAR *)std::wstring::c_str(a2);
        _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v66, v45);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA1E3, v46, v47, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      std::wstring::substr(a2, v60, v11, v10);
      v16 = v15 + 1;
      v17 = -1LL;
      std::wstring::substr(a2, v59, v16, -1LL);
      v55 = (_Mtx_t)pData;
      v18 = std::wstring::wstring(pData, v59);
      v19 = std::wstring::wstring(&v53, v60);
      if ( (unsigned __int8)Microsoft::Diagnostics::CSettingsEndpoint::PartnerAndFeatureAreValid(v19, v18) )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v55,
          (struct _Mtx_internal_imp_t *)(a1 + 624));
        if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::erase(
               (_QWORD *)(a1 + 704),
               a2)
          && std::wstring::find(a2, L"P-", 0LL) != -1 )
        {
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)&v62,
            L"SettingsManager_TenantEndpointUnregistered_0",
            0x400000000000LL,
            0,
            0,
            0,
            0);
          v62 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
          Src = (_WORD *)std::wstring::c_str(a2);
          v53 = (_Mtx_t)L"Endpoint";
          v54 = 8LL;
          v25 = -1LL;
          do
            ++v25;
          while ( Src[v25] );
          JsonBuilder::AddValue((int)v63, (int)pData, 0, (int)v64, (__int64)&v53, 245, 2 * v25, Src);
          v53 = (_Mtx_t)L"Reason";
          v54 = 6LL;
          JsonBuilder::AddValue((int)v63, (int)pData, 0, (int)v64, (__int64)&v53, 246, 4, &hKey);
          Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v62,
            1);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v62);
        }
        if ( v56 )
        {
          v26 = _Mtx_unlock(v55);
          if ( v26 )
            std::_Throw_C_error(v26);
        }
        if ( !a3 )
        {
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v53,
            (struct _Mtx_internal_imp_t *)(a1 + 280));
          std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
            a1 + 56,
            v59);
          if ( (_BYTE)v54 )
          {
            v27 = _Mtx_unlock(v53);
            if ( v27 )
              std::_Throw_C_error(v27);
          }
          hKey = 0LL;
          v28 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
                  &hKey,
                  0LL,
                  cData,
                  0);
          v29 = hKey;
          if ( v28 >= 0 && hKey )
          {
            v30 = (const WCHAR *)std::wstring::c_str(v59);
            v32 = RegDeleteValueW(v31, v30);
            if ( (v32 & 0xFFFFFFFD) != 0 )
              wil::details::in1diag3::Log_Win32(
                retaddr,
                (void *)0x864,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v32,
                cData);
            v29 = hKey;
          }
          if ( v29 )
            RegCloseKey(v29);
        }
        phkResult = 0LL;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
                    HKEY_LOCAL_MACHINE,
                    L"%DiagtrackRegistryRoot%\\SettingsRequests",
                    &phkResult,
                    0LL,
                    cData,
                    0) >= 0 )
        {
          if ( phkResult )
          {
            v33 = (const WCHAR *)std::wstring::c_str(a2);
            v34 = RegDeleteKeyW(phkResult, v33);
            if ( (v34 & 0xFFFFFFFD) != 0 )
              wil::details::in1diag3::Log_Win32(
                retaddr,
                (void *)0x871,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v34,
                cDataa);
          }
        }
        v35 = L"%DiagtrackStorageRoot%\\DownloadedScenarios";
        if ( !a3 )
          v35 = L"%DiagtrackStorageRoot%\\DownloadedSettings";
        std::wstring::wstring(v58, v35);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v58);
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v61);
        v36 = L".xml";
        if ( !a3 )
          v36 = L".json";
        v37 = (const unsigned __int16 *)v58;
        if ( v58[3] >= (unsigned __int16 *)8 )
          v37 = v58[0];
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)v61,
                     v37,
                     (unsigned __int64)v58[2]);
        v39 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
        v40 = *((_QWORD *)a2 + 2);
        if ( *((_QWORD *)a2 + 3) >= 8uLL )
          a2 = *(unsigned __int16 **)a2;
        v41 = Microsoft::Diagnostics::CWideStringStream::AppendString(v39, a2, v40);
        do
          ++v17;
        while ( v36[v17] );
        Microsoft::Diagnostics::CWideStringStream::AppendString(v41, v36, v17);
        v42 = (const WCHAR *)std::wstring::c_str(v61);
        if ( !DeleteFileW(v42) )
        {
          v43 = GetLastError() == 2;
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          if ( !v43 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x87D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)LastError,
              cDataa);
        }
        std::wstring::_Tidy_deallocate_only(v61);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v58);
        if ( phkResult )
          RegCloseKey(phkResult);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v59);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v60);
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v20 = (const WCHAR *)std::wstring::c_str(v60);
          _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v66, v20);
          v21 = (const WCHAR *)std::wstring::c_str(v59);
          _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v67, v21);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA14D, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v59);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v60);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x880,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v12);
  }
}
