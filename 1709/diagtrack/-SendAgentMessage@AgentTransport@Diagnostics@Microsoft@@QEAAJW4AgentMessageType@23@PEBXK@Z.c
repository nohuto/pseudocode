/*
 * XREFs of ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1800AEB24
 * Callers:
 *     ?SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x18000B798 (-SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTrans.c)
 *     ?SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000B83C (-SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009FA9C (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A029C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTran.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A037C (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A0494 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC360 (-OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnosti.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800ADE90 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$emplace_back@PEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAX$$QEAPEBXAEAK@Z @ 0x1800AD324 (--$emplace_back@PEBXAEAK@-$vector@U-$pair@PEBXK@std@@V-$allocator@U-$pair@PEBXK@std@@@2@@std@@QE.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@@Z @ 0x1800AE9CC (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV-$vector@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::SendAgentMessage(
        Microsoft::Diagnostics::AgentTransport *a1,
        char a2,
        __int64 a3,
        int a4)
{
  unsigned int v6; // ebx
  void *v8; // [rsp+28h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = a4;
  v10 = a3;
  v8 = 0LL;
  v9 = 0LL;
  if ( a4 )
    std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const *,unsigned long &>(&v8, &v10, &v11);
  v6 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a1, a2, (__int64 *)&v8);
  if ( v8 )
    std::_Deallocate((char *)v8, (__int64)(*((_QWORD *)&v9 + 1) - (_QWORD)v8) >> 4, 0x10uLL);
  return v6;
}
