/*
 * XREFs of ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DAD0
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18001ACB0 (-WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18001D60C (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsProxyOverrideInUse@CProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180104EB0 (-IsProxyOverrideInUse@CProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  __int64 v1; // rdx
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  if ( *((_BYTE *)this + 148)
    || Microsoft::Diagnostics::CProxyConfig::IsProxyOverrideInUse((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 224)) )
  {
    return 1;
  }
  _m_prefetchw((const void *)(v1 + 136));
  v2 = *(_DWORD *)(v1 + 136);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 136), v2, v2);
  }
  while ( v3 != v2 );
  return v2 != 0;
}
