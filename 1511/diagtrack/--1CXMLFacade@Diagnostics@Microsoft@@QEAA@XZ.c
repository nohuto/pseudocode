/*
 * XREFs of ??1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800100E4
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x18000EB50 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18000FA0C (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::ProcessScenarios_::_1_::dtor$1 @ 0x18008E83F (_Microsoft--Diagnostics--CScenarioStorageXmlFile--ProcessScenarios_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString_::_1_::dtor$2 @ 0x18008E9DF (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenarioFromString_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CXMLFacade::~CXMLFacade(Microsoft::Diagnostics::CXMLFacade *this, __int64 a2)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v4; // [rsp+50h] [rbp-28h]
  int v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+5Ch] [rbp-1Ch]

  if ( dword_180175040 > 5u )
  {
    v6 = 0;
    v4 = (char *)this + 64;
    v5 = 8;
    TlgWrite((TraceLoggingHProvider)&dword_180175040, &unk_18012E36C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  LOBYTE(a2) = 1;
  std::wstring::_Tidy((char *)this + 24, a2, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this);
}
