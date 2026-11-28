/*
 * XREFs of ??1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010EF38
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800CE1D4 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString_::_1_::dtor$2 @ 0x1800CE618 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenarioFromString_--_1_--dtor$2.c)
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x1800CF3C0 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::ProcessScenarios_::_1_::dtor$1 @ 0x1800CF6B8 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--ProcessScenarios_--_1_--dtor$1.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010DBD0 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature_::_1_::dtor$0 @ 0x18010DF74 (_Microsoft--Diagnostics--XmlFileSignatureVerifier--ExtractCountersignature_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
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

  if ( dword_1801CD810 > 5u )
  {
    v8 = 0;
    v6 = (char *)this + 64;
    v7 = 8;
    TlgWrite((TraceLoggingHProvider)&dword_1801CD810, &unk_180172918, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy((_QWORD *)this + 3, 1, 0LL);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 1);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this);
}
