/*
 * XREFs of ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x180030510
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38 (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015754 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D9A4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800712B8 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800712B8.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetLastPersistedEventTime@CAsimovUploader@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18007D018 (-GetLastPersistedEventTime@CAsimovUploader@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800CFDB0 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800EE19C (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$unordered.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        _BYTE *a5,
        void *a6,
        __int64 a7)
{
  _BYTE *v11; // rbx
  void *v12; // r14
  __int64 v13; // r15
  __int64 *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  const unsigned __int16 *v17; // rax
  const char *v18; // r9
  int v19; // eax
  __int64 result; // rax
  int v21; // eax
  const WCHAR *v22; // rax
  const WCHAR *v23; // rax
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  int Ticket; // eax
  int v27; // ebx
  const GUID *v28; // r8
  const GUID *v29; // r9
  const unsigned __int16 *v30; // rax
  const unsigned __int16 *v31; // r8
  char v32; // r9
  int cData; // [rsp+20h] [rbp-128h]
  int cDataa; // [rsp+20h] [rbp-128h]
  unsigned __int64 LastPersistedEventTime; // [rsp+40h] [rbp-108h] BYREF
  __int64 v36; // [rsp+48h] [rbp-100h] BYREF
  unsigned int v37[4]; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE *v38; // [rsp+60h] [rbp-E8h]
  __int64 v39; // [rsp+68h] [rbp-E0h]
  _Mtx_t v40; // [rsp+70h] [rbp-D8h] BYREF
  char v41; // [rsp+78h] [rbp-D0h]
  _BYTE pData[32]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v43[16]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v44[16]; // [rsp+C0h] [rbp-88h] BYREF
  __int64 *v45; // [rsp+D0h] [rbp-78h]
  int v46; // [rsp+D8h] [rbp-70h]
  int v47; // [rsp+DCh] [rbp-6Ch]
  unsigned __int64 *v48; // [rsp+E0h] [rbp-68h]
  int v49; // [rsp+E8h] [rbp-60h]
  int v50; // [rsp+ECh] [rbp-5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v39 = -2LL;
  v11 = a5;
  v38 = a5;
  v12 = a6;
  LastPersistedEventTime = (unsigned __int64)a6;
  v13 = a7;
  v36 = a7;
  *a5 = 0;
  try
  {
    if ( (unsigned __int64)a2[3] < 8 )
      v14 = a2;
    else
      v14 = (__int64 *)*a2;
    if ( !(unsigned int)_o__wcsicmp(v14, L"telemetry") )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v40,
        (struct _Mtx_internal_imp_t *)(a1 + 280));
      v15 = *(_QWORD *)(a1 + 64);
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
        a1 + 56,
        v37,
        a2 + 4);
      if ( *(_QWORD *)v37 != v15 )
      {
        std::unordered_map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(a1 + 56, v37, a2 + 4);
        v16 = *(_QWORD *)(*(_QWORD *)v37 + 48LL);
        if ( v16 )
        {
          if ( *a3 - v16 > 600000000 * (unsigned __int64)*(unsigned int *)(a1 + 440) )
          {
            v17 = (const unsigned __int16 *)std::wstring::c_str(a2 + 4);
            Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(a1, L"telemetry", v17, 0, 4);
            if ( v41 )
            {
              v19 = _Mtx_unlock(v40);
              if ( v19 )
                std::_Throw_C_error(v19);
            }
            return 0LL;
          }
        }
      }
      if ( v41 )
      {
        v21 = _Mtx_unlock(v40);
        if ( v21 )
          std::_Throw_C_error(v21);
      }
      v11 = v38;
      v12 = (void *)LastPersistedEventTime;
      v13 = v36;
    }
    if ( (*(_BYTE *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v37, 0) & 4) != 0
      || (LastPersistedEventTime = Microsoft::Diagnostics::CAsimovUploader::GetLastPersistedEventTime(xmmword_18024C528),
          LastPersistedEventTime > a2[19]) )
    {
      if ( *((_DWORD *)a2 + 17) )
      {
        if ( !a4[2] )
        {
          Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket(a1 + 448, a4);
          if ( Ticket < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x450,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)Ticket,
              cData);
        }
      }
      v27 = Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload(
              (Microsoft::Diagnostics::CSettingsManager *)a1,
              (Microsoft::Diagnostics::CSettingsEndpoint *)a2,
              a3,
              (Microsoft::Diagnostics::CSettingsEndpoint *)a4,
              v11,
              v12,
              v13);
      if ( v27 == -2147023434 )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA72A, v28, v29, 2u, (EVENT_DATA_DESCRIPTOR *)&v40);
        std::wstring::c_str(a2 + 4);
        v30 = (const unsigned __int16 *)std::wstring::c_str(a2);
        Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(a1, v30, v31, v32, 5);
      }
      if ( v27 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x46A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v27,
          cDataa);
        result = (unsigned int)v27;
      }
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v22 = (const WCHAR *)std::wstring::c_str(a2);
        _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v43, v22);
        v23 = (const WCHAR *)std::wstring::c_str(a2 + 4);
        _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v44, v23);
        v36 = a2[19];
        v45 = &v36;
        v46 = 8;
        v47 = 0;
        v48 = &LastPersistedEventTime;
        v49 = 8;
        v50 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA778, v24, v25, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      a2[19] = *a3;
      *((_WORD *)a2 + 80) = 0;
      Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry((Microsoft::Diagnostics::CSettingsEndpoint *)a2);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x46E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v18);
  }
  return result;
}
