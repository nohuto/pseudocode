/*
 * XREFs of ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C5FF0
 * Callers:
 *     _lambda_4823c6feea738d0ec82a1d4c8a94d9fe_::operator() @ 0x18000CED8 (_lambda_4823c6feea738d0ec82a1d4c8a94d9fe_--operator().c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x180178D48 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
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
  if ( *(_BYTE *)(a1 + 824) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4E49, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 1;
  }
  else
  {
    v6 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v6 = *(const unsigned __int16 **)a2;
    IsSignatureValid = Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(v6, &v14);
    if ( IsSignatureValid >= 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v11 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v11);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4DF8, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3340LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)IsSignatureValid);
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v8 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4DAA, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    return v14;
  }
}
