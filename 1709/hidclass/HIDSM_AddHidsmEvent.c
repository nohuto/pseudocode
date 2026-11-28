/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C00081D8
 * Callers:
 *     HidpFdoPnp @ 0x1C0027D80 (HidpFdoPnp.c)
 *     HidpStartDevice @ 0x1C0029F98 (HidpStartDevice.c)
 *     HidpRemoveDevice @ 0x1C002E68C (HidpRemoveDevice.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 */

void __fastcall HIDSM_AddHidsmEvent(__int64 a1, int a2)
{
  HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 632), a2);
}
