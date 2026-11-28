/*
 * XREFs of ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x1800CDF14
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800CE1D4 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800CED94 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenario(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  int v6; // eax
  unsigned int v7; // ebx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int128 v11; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  __int128 *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE))(*(_QWORD *)*a4 + 304LL))(
         *a4,
         a2,
         a3,
         a5,
         *(_BYTE *)(a1 + 104));
  v7 = v6;
  if ( v6 == -2017128424 )
  {
    v11 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 32LL))(*a4);
    if ( (unsigned int)hProvider > 3
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v15 = 0;
      v13 = &v11;
      v14 = 16;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016FAEA, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 1LL;
  }
  if ( v6 == 1 )
    return 1LL;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x282,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
