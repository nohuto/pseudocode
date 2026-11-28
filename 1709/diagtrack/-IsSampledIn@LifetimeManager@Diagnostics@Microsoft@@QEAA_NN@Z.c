/*
 * XREFs of ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180069338
 * Callers:
 *     ?IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180129A5C (-IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015C4AC (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x180173C8C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
        Microsoft::Diagnostics::LifetimeManager *this,
        double a2)
{
  double v2; // xmm1_8

  if ( *((_BYTE *)this + 874) )
    v2 = a2 + *(double *)(*((_QWORD *)this + 105) + 1128LL);
  else
    v2 = a2 + *(double *)(*((_QWORD *)this + 76) + 664LL);
  return v2 > 100.0;
}
