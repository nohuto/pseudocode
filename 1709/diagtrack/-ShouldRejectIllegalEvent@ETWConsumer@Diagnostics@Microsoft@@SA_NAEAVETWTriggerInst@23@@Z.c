/*
 * XREFs of ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEAVETWTriggerInst@23@@Z @ 0x180126CA8
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(
        struct Microsoft::Diagnostics::ETWTriggerInst *a1)
{
  __int64 FullyQualifiedName; // rax
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 24LL))(a1) != -1 )
    return 0;
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
  {
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a1);
    if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
      FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, (LPCWSTR)FullyQualifiedName);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9916, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 1;
}
