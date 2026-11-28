/*
 * XREFs of ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180137E18
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEAVUtcJsonEtwReader@@@Z @ 0x180138420 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  __int64 v2; // rax
  _BYTE v3[32]; // [rsp+20h] [rbp-38h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAE8 + 1, 0LL, 0LL) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)*(&xmmword_18026EAE8 + 1) + 9) + 8LL))(
           *((_QWORD *)*(&xmmword_18026EAE8 + 1) + 9),
           v3);
    std::wstring::operator=((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 152), v2);
    std::wstring::_Tidy_deallocate((__int64)v3);
  }
}
