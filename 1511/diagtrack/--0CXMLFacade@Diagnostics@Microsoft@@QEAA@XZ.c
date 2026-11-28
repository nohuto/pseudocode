/*
 * XREFs of ??0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800101F0
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x18000EB50 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18000FA0C (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ?GetLuidAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800102A8 (-GetLuidAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

Microsoft::Diagnostics::CXMLFacade *__fastcall Microsoft::Diagnostics::CXMLFacade::CXMLFacade(
        Microsoft::Diagnostics::CXMLFacade *this)
{
  char *v1; // rdi
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+58h] [rbp-20h]

  v1 = (char *)this + 64;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 6) = 7LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 12) = 0;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 8) = Microsoft::Diagnostics::Utils::GetLuidAsULL();
  if ( dword_180175040 > 5u )
  {
    v5 = v1;
    v6 = 8LL;
    TlgWrite((TraceLoggingHProvider)&dword_180175040, &unk_18012E33B, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return this;
}
