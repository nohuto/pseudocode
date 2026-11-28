/*
 * XREFs of ??1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DE5C
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011FAB8 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@D.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString_::_1_::dtor$1 @ 0x18011FD8A (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenarioFromString_--_1_--dtor$1.c)
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180120C30 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::ProcessScenarios_::_1_::dtor$1 @ 0x18012104C (_Microsoft--Diagnostics--CScenarioStorageXmlFile--ProcessScenarios_--_1_--dtor$1.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016CAEC (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature_::_1_::dtor$0 @ 0x18016CE70 (_Microsoft--Diagnostics--XmlFileSignatureVerifier--ExtractCountersignature_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CXMLFacade::~CXMLFacade(
        Microsoft::Diagnostics::CXMLFacade *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  if ( dword_18024A1D0 > 5u )
  {
    v8 = 0;
    v6 = (char *)this + 64;
    v7 = 8;
    TlgWrite((TraceLoggingHProvider)&dword_18024A1D0, &unk_1801D3ACE, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate_only((__int64)this + 24);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 1);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this);
}
