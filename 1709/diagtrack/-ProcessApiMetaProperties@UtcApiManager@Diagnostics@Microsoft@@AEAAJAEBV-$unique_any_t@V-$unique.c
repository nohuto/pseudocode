/*
 * XREFs of ?ProcessApiMetaProperties@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAU_GUID@@AEA_N@Z @ 0x1800A851C
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060684 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x18008164C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800ABB1C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800ABB1C.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ProcessApiMetaProperties(
        __int64 a1,
        void **a2,
        __int64 ***a3,
        GUID *a4,
        char *a5)
{
  void **v7; // r10
  const wchar_t *v8; // r9
  __int64 **v9; // r13
  DWORD v10; // r11d
  __int64 *v11; // rbx
  const WCHAR *v12; // rdi
  const WCHAR *v13; // rdx
  __int64 v14; // r8
  const wchar_t *v15; // rcx
  signed __int64 v16; // rdx
  int v17; // eax
  const WCHAR *v18; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  const WCHAR *v21; // rdx
  __int64 v22; // r8
  const wchar_t *v23; // rcx
  signed __int64 v24; // rdx
  const WCHAR *v25; // rdx
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  const WCHAR *v28; // rsi
  const WCHAR *v29; // rdx
  __int64 v30; // r8
  const wchar_t *v31; // rcx
  signed __int64 v32; // rdx
  void *v33; // rcx
  const char *v34; // r9
  int LastError; // eax
  _WORD *v36; // rax
  LPCGUID v37; // r8
  LPCGUID v38; // r9
  __int64 **v39; // rax
  __int64 *j; // rax
  __int64 *i; // rax
  DWORD ReturnLength; // [rsp+30h] [rbp-71h] BYREF
  DWORD TokenInformation; // [rsp+34h] [rbp-6Dh] BYREF
  void **v45; // [rsp+38h] [rbp-69h]
  CLSID v46; // [rsp+40h] [rbp-61h] BYREF
  char v47[32]; // [rsp+50h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v49[10]; // [rsp+90h] [rbp-11h] BYREF
  _WORD v50[3]; // [rsp+9Ah] [rbp-7h] BYREF
  GUID *v51; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v52; // [rsp+A8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v45 = a2;
  *a4 = GUID_NULL;
  v7 = a2;
  *a5 = 1;
  v8 = L"_sessionid";
  v9 = *a3;
  v10 = 0;
  v11 = **a3;
  while ( v11 != (__int64 *)v9 )
  {
    v12 = (const WCHAR *)(v11 + 4);
    v13 = (const WCHAR *)(v11 + 4);
    if ( (unsigned __int64)v11[7] >= 8 )
      v13 = *(const WCHAR **)v12;
    if ( v11[6] == 11 )
    {
      v14 = 11LL;
      v15 = L"_instanceid";
      v16 = (char *)v13 - (char *)L"_instanceid";
      while ( *(const wchar_t *)((char *)v15 + v16) == *v15 )
      {
        ++v15;
        if ( !--v14 )
          goto LABEL_11;
      }
      if ( !(_BYTE)v10 )
        goto LABEL_18;
LABEL_11:
      v17 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)v11 + 4, &v46, 0);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          560LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
          (const char *)(unsigned int)v17);
        __debugbreak();
      }
      *a4 = v46;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      {
        v18 = (const WCHAR *)(v11 + 4);
        if ( (unsigned __int64)v11[7] >= 8 )
          v18 = *(const WCHAR **)v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v18);
        v51 = a4;
        v52 = 16LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E3081, v19, v20, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v7 = v45;
      v8 = L"_sessionid";
      v10 = 0;
    }
LABEL_18:
    v21 = (const WCHAR *)(v11 + 4);
    if ( (unsigned __int64)v11[7] >= 8 )
      v21 = *(const WCHAR **)v12;
    if ( v11[6] == 18 )
    {
      v22 = 18LL;
      v23 = L"_collectweretwlogs";
      v24 = (char *)v21 - (char *)L"_collectweretwlogs";
      while ( *(const wchar_t *)((char *)v23 + v24) == *v23 )
      {
        ++v23;
        if ( !--v22 )
          goto LABEL_26;
      }
      if ( !(_BYTE)v10 )
        goto LABEL_31;
LABEL_26:
      *a5 = Microsoft::Diagnostics::Utils::String::ToBool(v11 + 8);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      {
        v25 = (const WCHAR *)(v11 + 4);
        if ( (unsigned __int64)v11[7] >= 8 )
          v25 = *(const WCHAR **)v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v25);
        v51 = (GUID *)a5;
        v52 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E30DB, v26, v27, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        v7 = v45;
        v8 = L"_sessionid";
        v10 = 0;
      }
    }
LABEL_31:
    v28 = (const WCHAR *)(v11 + 8);
    v29 = (const WCHAR *)(v11 + 8);
    if ( (unsigned __int64)v11[11] >= 8 )
      v29 = *(const WCHAR **)v28;
    if ( v11[10] == 10 )
    {
      v30 = 10LL;
      v31 = v8;
      v32 = (char *)v29 - (char *)v8;
      while ( *(const wchar_t *)((char *)v31 + v32) == *v31 )
      {
        ++v31;
        if ( !--v30 )
          goto LABEL_39;
      }
      if ( !(_BYTE)v10 )
        goto LABEL_52;
LABEL_39:
      v33 = *v7;
      TokenInformation = v10;
      ReturnLength = v10;
      if ( GetTokenInformation(v33, TokenSessionId, &TokenInformation, 4u, &ReturnLength) )
      {
        if ( ReturnLength != 4 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0xB95,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                        (const char *)0x5B6);
          goto LABEL_43;
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xB90,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      v34);
LABEL_43:
        if ( LastError < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBE2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x87C51037LL);
          return 2277838903LL;
        }
      }
      v36 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v50, TokenInformation);
      std::wstring::wstring((__int64)v47, v36, v50);
      std::wstring::operator=((_OWORD *)v11 + 4, (__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)v47);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      {
        if ( (unsigned __int64)v11[7] >= 8 )
          v12 = *(const WCHAR **)v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v12);
        if ( (unsigned __int64)v11[11] >= 8 )
          v28 = *(const WCHAR **)v28;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v51, v28);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E302A, v37, v38, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v7 = v45;
      v8 = L"_sessionid";
      v10 = 0;
    }
LABEL_52:
    if ( !*((_BYTE *)v11 + 25) )
    {
      v39 = (__int64 **)v11[2];
      if ( *((_BYTE *)v39 + 25) )
      {
        for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
        {
          if ( v11 != (__int64 *)i[2] )
            break;
          v11 = i;
        }
        v11 = i;
      }
      else
      {
        v11 = (__int64 *)v11[2];
        for ( j = *v39; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v11 = j;
      }
    }
  }
  std::wstring::wstring(v47, L"_instanceid");
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    a3,
    v47);
  std::wstring::_Tidy_deallocate((__int64)v47);
  std::wstring::wstring(v47, L"_collectweretwlogs");
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    a3,
    v47);
  std::wstring::_Tidy_deallocate((__int64)v47);
  return 0LL;
}
