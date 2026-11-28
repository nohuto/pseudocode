/*
 * XREFs of ?SwitchoverNewForwardersToActive@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@0@Z @ 0x18003A020
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SwitchoverNewForwardersToActiveHelper@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAV45@@Z @ 0x180039EFC (-SwitchoverNewForwardersToActiveHelper@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::SwitchoverNewForwardersToActive(
        __int64 **a1,
        __int64 ***a2,
        __int64 ***a3)
{
  const GUID *v3; // r9
  int active; // eax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r9
  int v10; // eax
  const GUID *v11; // r8
  const GUID *v12; // r8
  const GUID *v13; // r8
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  UINT32 cData; // [rsp+20h] [rbp-68h]
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = (const GUID *)hProvider;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
    {
      TlgWrite((TraceLoggingHProvider)a1, &unk_1801CE2F2, v11, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v3 = (const GUID *)hProvider;
    }
    if ( (unsigned int)v3 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      TlgWrite((TraceLoggingHProvider)a1, &unk_1801CE28B, v12, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  active = Microsoft::Diagnostics::CScenarioManager::SwitchoverNewForwardersToActiveHelper(
             (__int64)a1,
             a2,
             a1 + 29,
             (const char *)v3);
  if ( active < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF34,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)active,
      cData);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
    TlgWrite(v8, &unk_1801CE2BC, v13, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v10 = Microsoft::Diagnostics::CScenarioManager::SwitchoverNewForwardersToActiveHelper(
          (__int64)v8,
          a3,
          a1 + 31,
          (const char *)v9);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF3B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v10,
      cData);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      TlgWrite(v14, &unk_1801CE21B, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
