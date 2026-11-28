/*
 * XREFs of HIDSM_AcquiringPowerReference @ 0x1C0013EA0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0005A4C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HIDSM_AcquiringPowerReference(__int64 a1, __int64 a2, int a3)
{
  HidpFdoAcquirePoFxPowerReferenceWithTag(*(_QWORD *)(a1 + 960), 1u, a3);
  return 2013LL;
}
