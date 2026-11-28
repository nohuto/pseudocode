/*
 * XREFs of ?ParseEndpointDefinitionString@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4SettingsType@23@AEAW4SettingsPriority@23@@Z @ 0x18002DF14
 * Callers:
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0678 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _QWORD *v7; // rcx
  __int64 v8; // r15
  __int64 v9; // r14
  _QWORD *v10; // rcx
  const char *v11; // r9
  __int64 result; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  const WCHAR *v18; // rax
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  const WCHAR *v21; // rax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    *a3 = 3;
    *a4 = 3;
    if ( a2[3] < 8uLL )
      v7 = a2;
    else
      v7 = (_QWORD *)*a2;
    v8 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(v7, a2[2], 0LL, 46LL);
    v9 = v8;
    if ( v8 == -1 )
      v9 = a2[2];
    if ( a2[3] < 8uLL )
      v10 = a2;
    else
      v10 = (_QWORD *)*a2;
    if ( (unsigned int)_o__wcsnicmp(v10, L"scenario", v9) )
    {
      if ( a2[3] < 8uLL )
        v13 = a2;
      else
        v13 = (_QWORD *)*a2;
      if ( (unsigned int)_o__wcsnicmp(v13, L"telemetry", v9) )
      {
        if ( a2[3] >= 8uLL )
          v14 = (_QWORD *)*a2;
        else
          v14 = a2;
        if ( (unsigned int)_o__wcsnicmp(v14, L"flight", v9) )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          {
            v21 = (const WCHAR *)std::wstring::c_str(a2);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v21);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA2D1, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          return 2147942487LL;
        }
        *a3 = 2;
      }
      else
      {
        *a3 = 1;
      }
    }
    else
    {
      *a3 = 0;
    }
    *a4 = 2;
    if ( v8 == -1 )
      return 0LL;
    std::wstring::erase(a2, 0LL, v8 + 1);
    if ( a2[3] < 8uLL )
      v15 = a2;
    else
      v15 = (_QWORD *)*a2;
    if ( !(unsigned int)_o__wcsicmp(v15, L"2") )
    {
      *a4 = 2;
      return 0LL;
    }
    if ( a2[3] < 8uLL )
      v16 = a2;
    else
      v16 = (_QWORD *)*a2;
    if ( !(unsigned int)_o__wcsicmp(v16, L"1") )
    {
      *a4 = 1;
      return 0LL;
    }
    if ( a2[3] < 8uLL )
      v17 = a2;
    else
      v17 = (_QWORD *)*a2;
    if ( !(unsigned int)_o__wcsicmp(v17, L"0") )
    {
      *a4 = 0;
      return 0LL;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v18 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v18);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA324, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *a4 = 3;
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x75C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v11);
  }
  return result;
}
