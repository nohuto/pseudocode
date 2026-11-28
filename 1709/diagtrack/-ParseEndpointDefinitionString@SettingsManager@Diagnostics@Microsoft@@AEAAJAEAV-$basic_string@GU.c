/*
 * XREFs of ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4SettingsType@23@AEAW4SettingsPriority@23@@Z @ 0x180086394
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180086848 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvecto.c)
 *     ?ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18008B12C (-ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$char.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_K@Z @ 0x18003DDD0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseEndpointDefinitionString(
        __int64 a1,
        wchar_t *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  wchar_t *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  wchar_t *v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // r15
  wchar_t *v13; // rcx
  const char *v14; // r9
  wchar_t *v15; // rcx
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rcx
  const wchar_t *v18; // rcx
  const WCHAR *v19; // rax
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  __int64 result; // rax
  const WCHAR *v23; // rax
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v27[16]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    *a3 = 2;
    *a4 = 3;
    v7 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v7 = *(wchar_t **)a2;
    v8 = *((_QWORD *)a2 + 2);
    if ( !v8 )
      goto LABEL_11;
    v9 = v8;
    v10 = v7;
    while ( *v10 != 46 )
    {
      ++v10;
      if ( !--v9 )
      {
        v10 = 0LL;
        break;
      }
    }
    if ( v10 )
      v11 = v10 - v7;
    else
LABEL_11:
      v11 = -1LL;
    v12 = v11;
    if ( v11 == -1 )
      v12 = v8;
    v13 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v13 = *(wchar_t **)a2;
    if ( (unsigned int)_o__wcsnicmp(v13, L"scenario", v12) )
    {
      v15 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        v15 = *(wchar_t **)a2;
      if ( (unsigned int)_o__wcsnicmp(v15, L"telemetry", v12) )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          v23 = (const WCHAR *)std::wstring::c_str(a2);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v23);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1144, v24, v25, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        return 2147942487LL;
      }
      *a3 = 1;
    }
    else
    {
      *a3 = 0;
    }
    *a4 = 2;
    if ( v11 == -1 )
      return 0LL;
    std::wstring::erase(a2, 0LL, v11 + 1);
    v16 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v16 = *(const wchar_t **)a2;
    if ( !_o__wcsicmp(v16, L"2") )
    {
      *a4 = 2;
      return 0LL;
    }
    v17 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v17 = *(const wchar_t **)a2;
    if ( !_o__wcsicmp(v17, (const wchar_t *)L"1") )
    {
      *a4 = 1;
      return 0LL;
    }
    v18 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v18 = *(const wchar_t **)a2;
    if ( !_o__wcsicmp(v18, (const wchar_t *)L"0") )
    {
      *a4 = 0;
      return 0LL;
    }
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v19 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v19);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E10B5, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *a4 = 3;
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x877,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v14);
  }
  return result;
}
