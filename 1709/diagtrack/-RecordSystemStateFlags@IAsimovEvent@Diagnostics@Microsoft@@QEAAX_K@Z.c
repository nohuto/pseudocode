/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004CCDC
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 * Callees:
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800771B0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsInputIdle@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1800779C0 (-IsInputIdle@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  bool v2; // al
  __int64 v3; // rcx
  char v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rax
  bool IsInputIdle; // al

  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
  {
    v2 = Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                     + 1));
    *((_BYTE *)this + 324) &= ~4u;
    *((_BYTE *)this + 324) |= !v2 ? 4 : 0;
    if ( *(_BYTE *)(v3 + 141) == v4 )
    {
      v6 = *(_QWORD *)(v3 + 160);
      if ( (v6 & 1) == 0 && (v6 >> 1) + 3000 < v5 )
        v4 = 8;
    }
    *((_BYTE *)this + 324) &= ~8u;
    *((_BYTE *)this + 324) |= v4;
    IsInputIdle = Microsoft::Diagnostics::SystemStateManager::IsInputIdle(
                    (Microsoft::Diagnostics::SystemStateManager *)v3,
                    v5);
    *((_BYTE *)this + 324) &= ~0x10u;
    *((_BYTE *)this + 324) |= 16 * IsInputIdle;
  }
}
