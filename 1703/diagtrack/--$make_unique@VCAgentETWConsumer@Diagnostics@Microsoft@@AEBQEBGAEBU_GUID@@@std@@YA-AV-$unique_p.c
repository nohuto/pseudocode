/*
 * XREFs of ??$make_unique@VCAgentETWConsumer@Diagnostics@Microsoft@@AEBQEBGAEBU_GUID@@@std@@YA?AV?$unique_ptr@VCAgentETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCAgentETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEBQEBGAEBU_GUID@@@Z @ 0x1800E2A1C
 * Callers:
 *     ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234 (-InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180159668 (--0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAgentETWConsumer,unsigned short const * const &,_GUID const &>(
        _QWORD *a1)
{
  const void *Src; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::Diagnostics::CAgentETWConsumer *v4; // [rsp+70h] [rbp+18h]

  v4 = (Microsoft::Diagnostics::CAgentETWConsumer *)operator new(0x1DC8uLL);
  std::wstring::wstring(&Src, Microsoft::Diagnostics::CAgentETWConsumer::k_agentRealtimeSessionName);
  *a1 = Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer(v4);
  return a1;
}
