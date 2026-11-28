/*
 * XREFs of ?IsSampledIn@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180009A2C
 * Callers:
 *     ?GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180003B10 (-GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsSampledIn@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800090B8 (-IsSampledIn@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x18000DE34 (-IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CLifetimeManager::IsSampledIn(
        Microsoft::Diagnostics::CLifetimeManager *this,
        double a2)
{
  double v2; // xmm1_8

  if ( *((_BYTE *)this + 826) )
    v2 = a2 + *(double *)(*((_QWORD *)this + 99) + 712LL);
  else
    v2 = a2 + *(double *)(*((_QWORD *)this + 71) + 536LL);
  return v2 > 100.0;
}
