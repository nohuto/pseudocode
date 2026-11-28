/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004B9A4
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C424 (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsInputIdle@CSystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18000C43C (-IsInputIdle@CSystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char v2; // al
  __int64 v3; // rcx
  char v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rax
  bool IsInputIdle; // al

  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
  {
    v2 = Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                      + 1));
    *((_BYTE *)this + 120) &= ~8u;
    *((_BYTE *)this + 120) |= v2 == 0 ? 8 : 0;
    if ( *(_BYTE *)(v3 + 189) == v4 )
    {
      v6 = *(_QWORD *)(v3 + 208);
      if ( (v6 & 1) == 0 && (v6 >> 1) + 3000 < v5 )
        v4 = 1;
    }
    *((_BYTE *)this + 120) &= ~0x10u;
    *((_BYTE *)this + 120) |= 16 * v4;
    IsInputIdle = Microsoft::Diagnostics::CSystemStateManager::IsInputIdle(
                    (Microsoft::Diagnostics::CSystemStateManager *)v3,
                    v5);
    *((_BYTE *)this + 120) &= ~0x20u;
    *((_BYTE *)this + 120) |= 32 * IsInputIdle;
  }
}
