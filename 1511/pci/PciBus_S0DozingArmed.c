/*
 * XREFs of PciBus_S0DozingArmed @ 0x1C000F870
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x1C000F944 (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_S0DozingArmed(_QWORD *a1)
{
  PciBus_SendDx(a1);
  PoFxCompleteDevicePowerNotRequired(a1[89]);
  return 20LL;
}
