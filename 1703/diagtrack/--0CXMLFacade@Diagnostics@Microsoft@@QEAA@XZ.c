/*
 * XREFs of ??0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DDB0
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011FAB8 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@D.c)
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180120C30 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016CAEC (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 * Callees:
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180073464 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

Microsoft::Diagnostics::CXMLFacade *__fastcall Microsoft::Diagnostics::CXMLFacade::CXMLFacade(
        Microsoft::Diagnostics::CXMLFacade *this)
{
  char *v1; // rdi
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]

  v1 = (char *)this + 64;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 8) = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
  if ( dword_18024A1D0 > 5u )
  {
    v7 = v1;
    v8 = 8LL;
    TlgWrite((TraceLoggingHProvider)&dword_18024A1D0, &unk_1801D3AFD, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return this;
}
