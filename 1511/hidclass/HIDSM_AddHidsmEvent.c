/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C000515C
 * Callers:
 *     HidpIdleNotificationRequestComplete @ 0x1C0013BA0 (HidpIdleNotificationRequestComplete.c)
 *     HidpStartDevice @ 0x1C00200E4 (HidpStartDevice.c)
 *     HidpFdoPnp @ 0x1C0022D60 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C0027AB8 (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_AddHidsmEvent(__int64 a1)
{
  return HIDSM_AddEvent((PVOID)(a1 + 608));
}
