/*
 * XREFs of ?PopulateOsVersion@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C9A48
 * Callers:
 *     ?RecordOtherEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEAVUtcJsonEtwReader@@@Z @ 0x1800C97D8 (-RecordOtherEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CETWTriggerInst::PopulateOsVersion(void **this)
{
  void **v2; // rax
  _BYTE v3[32]; // [rsp+20h] [rbp-38h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C518 + 1, 0LL, 0LL) )
  {
    v2 = (void **)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)*(&xmmword_18024C518 + 1) + 9) + 8LL))(
                    *((_QWORD *)*(&xmmword_18024C518 + 1) + 9),
                    v3);
    std::wstring::operator=(this + 24, v2);
    std::wstring::_Tidy_deallocate_only((__int64)v3);
  }
}
