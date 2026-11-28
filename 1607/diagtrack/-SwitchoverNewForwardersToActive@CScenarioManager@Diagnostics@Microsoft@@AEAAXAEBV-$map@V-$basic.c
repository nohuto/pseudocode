/*
 * XREFs of ?SwitchoverNewForwardersToActive@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@0@Z @ 0x18002FE68
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180030D58 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SwitchoverNewForwardersToActiveHelper@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAV45@@Z @ 0x18002FD58 (-SwitchoverNewForwardersToActiveHelper@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::SwitchoverNewForwardersToActive(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        const GUID *a4)
{
  const GUID *v6; // r8
  __int64 v7; // rbx
  int active; // eax
  __int64 v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // eax
  const GUID *v13; // r8
  const GUID *v14; // r9
  char v15; // dl
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (const GUID *)(unsigned int)hProvider;
  v7 = a1;
  if ( (unsigned int)hProvider > 4 )
  {
    v15 = qword_1801CD860;
    a1 = qword_1801CD868;
    if ( (qword_1801CD860 & 4) != 0 && (qword_1801CD868 & 4) == qword_1801CD868 )
    {
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_18016E625,
        (LPCGUID)(unsigned int)hProvider,
        a4,
        2u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      a1 = qword_1801CD868;
      v15 = qword_1801CD860;
      v6 = (const GUID *)(unsigned int)hProvider;
    }
    if ( (unsigned int)v6 > 4 && (v15 & 4) != 0 && (a1 & 4) == a1 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E659, v6, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  active = Microsoft::Diagnostics::CScenarioManager::SwitchoverNewForwardersToActiveHelper(
             a1,
             a2,
             (__int64 *)(v7 + 216),
             (const char *)a4);
  if ( active < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDE9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)active);
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 4) != 0 && (qword_1801CD868 & 4) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E5BD, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v12 = Microsoft::Diagnostics::CScenarioManager::SwitchoverNewForwardersToActiveHelper(
          v9,
          a3,
          (__int64 *)(v7 + 232),
          (const char *)v11);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDF0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12);
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 4) != 0 && (qword_1801CD868 & 4) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E5F3, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
