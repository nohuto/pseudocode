/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C00058AC
 * Callers:
 *     HidpStartDevice @ 0x1C00200E0 (HidpStartDevice.c)
 *     HidpFdoPnp @ 0x1C0022A60 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C0027C88 (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_AddHidsmEvent(__int64 a1)
{
  return HIDSM_AddEvent((PVOID)(a1 + 608));
}
