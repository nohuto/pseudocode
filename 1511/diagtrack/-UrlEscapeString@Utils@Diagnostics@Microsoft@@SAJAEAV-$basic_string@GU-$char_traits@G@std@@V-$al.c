/*
 * XREFs of ?UrlEscapeString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F104
 * Callers:
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18007EB44 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18002F8B0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::UrlEscapeString(WCHAR *a1)
{
  const WCHAR *v2; // rsi
  WCHAR *v3; // rdx
  HRESULT v4; // edi
  WCHAR *v6; // rdx
  LPCWSTR v7; // r10
  DWORD pcchEscaped; // [rsp+38h] [rbp-29h] BYREF
  HRESULT v9; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v10; // [rsp+40h] [rbp-21h]
  PWSTR pszEscaped[3]; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp-1h]
  _BYTE pData[32]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v14[16]; // [rsp+88h] [rbp+27h] BYREF
  HRESULT *v15; // [rsp+98h] [rbp+37h] BYREF
  int v16; // [rsp+A0h] [rbp+3Fh]
  int v17; // [rsp+A4h] [rbp+43h]

  v10 = -2LL;
  if ( *((_QWORD *)a1 + 3) < 8uLL )
    v2 = a1;
  else
    v2 = *(const WCHAR **)a1;
  pcchEscaped = *((_QWORD *)a1 + 2) + 1;
  std::wstring::wstring((__int64)pszEscaped);
  v3 = (WCHAR *)pszEscaped;
  if ( v12 >= 8 )
    v3 = pszEscaped[0];
  v4 = UrlEscapeW(v2, v3, &pcchEscaped, 0x43000u);
  v9 = v4;
  if ( v4 == -2147467261 )
  {
    std::wstring::resize(pszEscaped, pcchEscaped);
    v6 = (WCHAR *)pszEscaped;
    if ( v12 >= 8 )
      v6 = pszEscaped[0];
    v4 = UrlEscapeW(v2, v6, &pcchEscaped, 0x43000u);
    v9 = v4;
  }
  if ( v4 < 0 )
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v2);
      v15 = &v9;
      v16 = 4;
      v17 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A3A8, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      v4 = v9;
    }
  }
  else
  {
    std::wstring::resize(pszEscaped, pcchEscaped);
    if ( *((PWSTR *)a1 + 2) != pszEscaped[2]
      && hProvider > 4u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v15, v7);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A3EA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::operator=((void **)a1, (void **)pszEscaped);
    v4 = 0;
  }
  std::wstring::_Tidy((void **)pszEscaped, 1, 0LL);
  return (unsigned int)v4;
}
