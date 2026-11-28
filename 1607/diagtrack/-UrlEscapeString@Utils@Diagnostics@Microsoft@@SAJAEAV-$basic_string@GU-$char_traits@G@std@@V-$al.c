/*
 * XREFs of ?UrlEscapeString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003FCF8
 * Callers:
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18003F5E8 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::UrlEscapeString(WCHAR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  const WCHAR *v5; // rsi
  WCHAR *v6; // rdx
  HRESULT v7; // edi
  PWSTR *v8; // rax
  PWSTR *v10; // rax
  WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  LPCWSTR v14; // r10
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  DWORD pcchEscaped; // [rsp+38h] [rbp-39h] BYREF
  HRESULT v18; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v19; // [rsp+40h] [rbp-31h]
  PWSTR pszEscaped[2]; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-19h]
  unsigned __int64 v22; // [rsp+60h] [rbp-11h]
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v24[16]; // [rsp+88h] [rbp+17h] BYREF
  _QWORD v25[2]; // [rsp+98h] [rbp+27h] BYREF

  v19 = -2LL;
  if ( *((_QWORD *)a1 + 3) < 8uLL )
    v5 = a1;
  else
    v5 = *(const WCHAR **)a1;
  pcchEscaped = *((_QWORD *)a1 + 2) + 1;
  std::wstring::wstring((__int64)pszEscaped, pcchEscaped, 0LL, a4);
  v6 = (WCHAR *)pszEscaped;
  if ( v22 >= 8 )
    v6 = pszEscaped[0];
  v7 = UrlEscapeW(v5, v6, &pcchEscaped, 0x43000u);
  v18 = v7;
  if ( v7 == -2147467261 )
  {
    if ( pcchEscaped > v21 )
    {
      std::wstring::append(pszEscaped, pcchEscaped - v21, 0);
    }
    else
    {
      v21 = pcchEscaped;
      v10 = pszEscaped;
      if ( v22 >= 8 )
        v10 = (PWSTR *)pszEscaped[0];
      *((_WORD *)v10 + pcchEscaped) = 0;
    }
    v11 = (WCHAR *)pszEscaped;
    if ( v22 >= 8 )
      v11 = pszEscaped[0];
    v7 = UrlEscapeW(v5, v11, &pcchEscaped, 0x43000u);
    v18 = v7;
  }
  if ( v7 < 0 )
  {
    if ( (unsigned int)hProvider > 2
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v5);
      v25[0] = &v18;
      v25[1] = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C9F7, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      v7 = v18;
    }
  }
  else
  {
    if ( pcchEscaped > v21 )
    {
      std::wstring::append(pszEscaped, pcchEscaped - v21, 0);
    }
    else
    {
      v21 = pcchEscaped;
      v8 = pszEscaped;
      if ( v22 >= 8 )
        v8 = (PWSTR *)pszEscaped[0];
      *((_WORD *)v8 + pcchEscaped) = 0;
    }
    if ( *((_QWORD *)a1 + 2) != v21
      && (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v5);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v14);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CA39, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::operator=(a1, pszEscaped);
    v7 = 0;
  }
  std::wstring::_Tidy(pszEscaped, 1, 0LL);
  return (unsigned int)v7;
}
