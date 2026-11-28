/*
 * XREFs of HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C0014940
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0014050 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HIDSM_ReleasingPowerReferenceWithWakePending(__int64 a1, __int64 a2, int a3, int a4)
{
  HidpFdoReleasePoFxPowerReferenceWithTag(*(_QWORD *)(a1 + 960), 1, a3, a4);
  return 2013LL;
}
