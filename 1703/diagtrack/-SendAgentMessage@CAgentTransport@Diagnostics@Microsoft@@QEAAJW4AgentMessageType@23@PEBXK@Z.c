/*
 * XREFs of ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1801048F8
 * Callers:
 *     ?InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010079C (-InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x180100FE0 (-SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCAgentTr.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801010A0 (-SendUpdatedAuthorizationInfoToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801011C8 (-SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnConnectionEstablished@CAgent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102350 (-OnConnectionEstablished@CAgent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VCIoRequest@Diagnos.c)
 *     ?Disconnect@CAgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x180103C50 (-Disconnect@CAgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@@Z @ 0x1801047A0 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV-$vector.c)
 *     ??$emplace_back@PEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAX$$QEAPEBXAEAK@Z @ 0x18015952C (--$emplace_back@PEBXAEAK@-$vector@U-$pair@PEBXK@std@@V-$allocator@U-$pair@PEBXK@std@@@2@@std@@QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(
        Microsoft::Diagnostics::CAgentTransport *a1,
        char a2,
        __int64 a3,
        int a4)
{
  unsigned int v6; // ebx
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = a4;
  v10 = a3;
  v8 = 0LL;
  v9 = 0LL;
  if ( a4 )
    std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const *,unsigned long &>(&v8, &v10, &v11);
  v6 = Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(a1, a2, (__int64 *)&v8);
  if ( (_QWORD)v8 )
    std::_Deallocate((char *)v8, (v9 - (__int64)v8) >> 4, 0x10uLL);
  return v6;
}
