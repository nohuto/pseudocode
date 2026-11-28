/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C0007FE4
 * Callers:
 *     HidpFdoPnp @ 0x1C0025D20 (HidpFdoPnp.c)
 *     HidpStartDevice @ 0x1C0027F30 (HidpStartDevice.c)
 *     HidpRemoveDevice @ 0x1C002C5DC (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall HIDSM_AddHidsmEvent(__int64 a1, int a2)
{
  HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 624), a2);
}
