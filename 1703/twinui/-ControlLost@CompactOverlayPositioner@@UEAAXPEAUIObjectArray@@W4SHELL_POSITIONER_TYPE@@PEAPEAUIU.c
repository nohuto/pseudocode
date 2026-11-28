/*
 * XREFs of ?ControlLost@CompactOverlayPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x180203780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::ControlLost(
        CompactOverlayPositioner *this,
        IObjectArray *viewArray,
        SHELL_POSITIONER_TYPE __formal,
        IUnknown **a4)
{
  CompactOverlayPositioner::ControlLostHelper((CompactOverlayPositioner *)((char *)this - 72), viewArray);
}
