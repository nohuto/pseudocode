/*
 * XREFs of ?IsRpcCallerUif@UtcApiManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800A7D28
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::UtcApiManager::IsRpcCallerUif(__int64 a1, HANDLE *a2)
{
  const char *v2; // r9
  const GUID *v3; // r8
  const GUID *v4; // r9
  char *v6; // rax
  char *v7; // rdx
  __int64 v8; // r8
  const wchar_t *v9; // rcx
  signed __int64 v10; // rdx
  const WCHAR *v11; // r9
  unsigned __int64 v12; // r10
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  char v16; // bl
  const WCHAR *v17; // r9
  unsigned __int64 v18; // r10
  const WCHAR *v19; // rdx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  LPWSTR StringSid; // [rsp+30h] [rbp-79h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-71h] BYREF
  __int64 v24; // [rsp+40h] [rbp-69h]
  PSID TokenInformation[10]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-9h] BYREF
  __m128i si128; // [rsp+B0h] [rbp+7h]
  char pData[32]; // [rsp+C0h] [rbp+17h] BYREF
  _BYTE v29[16]; // [rsp+E0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v24 = -2LL;
  if ( GetTokenInformation(*a2, TokenAppContainerSid, TokenInformation, 0x50u, &ReturnLength) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v26) = 0;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(TokenInformation[0], &StringSid) && StringSid )
    {
      v6 = std::wstring::wstring(pData, StringSid);
      std::wstring::operator=(&v26, (__int64)v6);
      std::wstring::_Tidy_deallocate((__int64)pData);
      v7 = (char *)&v26;
      if ( si128.m128i_i64[1] >= 8uLL )
        v7 = (char *)v26;
      if ( si128.m128i_i64[0] == 82 )
      {
        v8 = 82LL;
        v9 = L"S-1-15-2-599759058-3479938838-1253218824-33263930-1483063708-2104800716-3218279855";
        v10 = v7 - (char *)L"S-1-15-2-599759058-3479938838-1253218824-33263930-1483063708-2104800716-3218279855";
        while ( *(const wchar_t *)((char *)v9 + v10) == *v9 )
        {
          ++v9;
          if ( !--v8 )
          {
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
            {
              v13 = (const WCHAR *)&v26;
              if ( v12 >= 8 )
                v13 = v11;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v13);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E314B, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v16 = 1;
            goto LABEL_28;
          }
        }
      }
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      v19 = (const WCHAR *)&v26;
      if ( v18 >= 8 )
        v19 = v17;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v19);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E3179, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v16 = 0;
LABEL_28:
    std::wstring::_Tidy_deallocate((__int64)&v26);
    if ( StringSid )
      LocalFree(StringSid);
    return v16;
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xB55,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      v2);
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E31F3, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
}
