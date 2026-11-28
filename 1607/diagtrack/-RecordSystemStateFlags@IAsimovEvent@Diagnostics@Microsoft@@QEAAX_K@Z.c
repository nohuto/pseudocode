/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18002AE2C
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 * Callees:
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001785C (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsInputIdle@CSystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180017878 (-IsInputIdle@CSystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char v2; // al
  unsigned __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // r8
  unsigned __int64 v6; // rax
  bool IsInputIdle; // al

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040, 0LL, 0LL) )
  {
    v2 = Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(xmmword_1801CF040);
    *((_BYTE *)this + 36) &= ~8u;
    *((_BYTE *)this + 36) |= 8 * (v2 == 0);
    if ( *(_BYTE *)(v4 + 165) == v5 )
    {
      v6 = *(_QWORD *)(v4 + 176);
      if ( (v6 & 1) == 0 && (v6 >> 1) + 3000 < v3 )
        v5 = 1;
    }
    *((_BYTE *)this + 36) &= ~0x10u;
    *((_BYTE *)this + 36) |= 16 * (v5 & 1);
    IsInputIdle = Microsoft::Diagnostics::CSystemStateManager::IsInputIdle(
                    (Microsoft::Diagnostics::CSystemStateManager *)v4,
                    v3);
    *((_BYTE *)this + 36) &= ~0x20u;
    *((_BYTE *)this + 36) |= 32 * IsInputIdle;
  }
}
