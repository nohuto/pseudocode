/*
 * XREFs of ?IsSoftLandingScenarioFileTrusted@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010C0F4
 * Callers:
 *     _lambda_e92ab30aee2217ef77255e65cc0c0e6f_::operator() @ 0x18010AB34 (_lambda_e92ab30aee2217ef77255e65cc0c0e6f_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18016D288 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CScenarioManager::IsSoftLandingScenarioFileTrusted(
        __int64 a1,
        unsigned __int16 *a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  const unsigned __int16 *v6; // rcx
  int IsSignatureValid; // eax
  const WCHAR *v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  bool v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15 = -2LL;
  if ( *(_BYTE *)(a1 + 704) )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE73B, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 1;
  }
  else
  {
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v6 = a2;
    else
      v6 = *(const unsigned __int16 **)a2;
    IsSignatureValid = Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(v6, &v14);
    if ( IsSignatureValid >= 0 )
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v11 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v11);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE6EA, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCB3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)IsSignatureValid);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v8 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE69C, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    return v14;
  }
}
