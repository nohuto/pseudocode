/*
 * XREFs of ?ShouldRejectIllegalEvent@CETWConsumer@Diagnostics@Microsoft@@SA_NAEAVCETWTriggerInst@23@@Z @ 0x180155918
 * Callers:
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::CETWConsumer::ShouldRejectIllegalEvent(
        struct Microsoft::Diagnostics::CETWTriggerInst *a1)
{
  __int64 FullyQualifiedName; // rax
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)a1 + 144LL))(a1) != -1 )
    return 0;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a1);
    if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
      FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, (LPCWSTR)FullyQualifiedName);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D289F, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 1;
}
