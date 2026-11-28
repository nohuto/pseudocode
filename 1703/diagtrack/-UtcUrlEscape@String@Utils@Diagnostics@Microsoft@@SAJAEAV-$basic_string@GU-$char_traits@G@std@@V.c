/*
 * XREFs of ?UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005A7F4
 * Callers:
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18005A040 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::UtcUrlEscape(WCHAR *a1)
{
  const WCHAR *v2; // r14
  WCHAR *v3; // rdx
  HRESULT v4; // esi
  PWSTR *v5; // rax
  const char *v6; // r9
  __int64 result; // rax
  WCHAR *v8; // rdx
  PWSTR *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  LPCWSTR v12; // r10
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  HRESULT v15; // [rsp+30h] [rbp-98h] BYREF
  DWORD pcchEscaped; // [rsp+34h] [rbp-94h] BYREF
  __int64 v17; // [rsp+38h] [rbp-90h]
  PWSTR pszEscaped[2]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-78h]
  unsigned __int64 v20; // [rsp+58h] [rbp-70h]
  _BYTE pData[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-48h] BYREF
  _QWORD v23[4]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v17 = -2LL;
  try
  {
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v2 = a1;
    else
      v2 = *(const WCHAR **)a1;
    pcchEscaped = *((_QWORD *)a1 + 2) + 1;
    std::wstring::wstring((const void **)pszEscaped, pcchEscaped, 0);
    v3 = (WCHAR *)pszEscaped;
    if ( v20 >= 8 )
      v3 = pszEscaped[0];
    v4 = UrlEscapeW(v2, v3, &pcchEscaped, 0x43000u);
    v15 = v4;
    if ( v4 == -2147467261 )
    {
      if ( pcchEscaped <= v19 )
      {
        v19 = pcchEscaped;
        v9 = pszEscaped;
        if ( v20 >= 8 )
          v9 = (PWSTR *)pszEscaped[0];
        *((_WORD *)v9 + pcchEscaped) = 0;
      }
      else
      {
        std::wstring::append(pszEscaped, pcchEscaped - v19, 0);
      }
      v8 = (WCHAR *)pszEscaped;
      if ( v20 >= 8 )
        v8 = pszEscaped[0];
      v4 = UrlEscapeW(v2, v8, &pcchEscaped, 0x43000u);
      v15 = v4;
    }
    if ( v4 < 0 )
    {
      if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v2);
        v23[0] = &v15;
        v23[1] = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA69D, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        v4 = v15;
      }
      std::wstring::_Tidy_deallocate_only((__int64)pszEscaped);
      result = (unsigned int)v4;
    }
    else
    {
      if ( pcchEscaped > v19 )
      {
        std::wstring::append(pszEscaped, pcchEscaped - v19, 0);
      }
      else
      {
        v19 = pcchEscaped;
        v5 = pszEscaped;
        if ( v20 >= 8 )
          v5 = (PWSTR *)pszEscaped[0];
        *((_WORD *)v5 + pcchEscaped) = 0;
      }
      if ( *((_QWORD *)a1 + 2) != v19
        && (unsigned int)hProvider > 4
        && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v12);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA6DF, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::operator=((void **)a1, (void **)pszEscaped);
      std::wstring::_Tidy_deallocate_only((__int64)pszEscaped);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5A9,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v6);
  }
  return result;
}
