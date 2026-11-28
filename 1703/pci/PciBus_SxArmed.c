/*
 * XREFs of PciBus_SxArmed @ 0x1C0011F80
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x1C0011A1C (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_SxArmed(__int64 a1, __int64 a2)
{
  _InterlockedAnd((volatile signed __int32 *)(a1 + 616), 0xFFFFFEFF);
  PciBus_SendDx((PDEVICE_OBJECT *)a1, a2);
  return 20LL;
}
