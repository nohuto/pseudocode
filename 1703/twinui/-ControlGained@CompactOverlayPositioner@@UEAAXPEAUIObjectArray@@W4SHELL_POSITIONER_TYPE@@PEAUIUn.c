/*
 * XREFs of ?ControlGained@CompactOverlayPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180202F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::ControlGained(
        CompactOverlayPositioner *this,
        IObjectArray *viewArray,
        SHELL_POSITIONER_TYPE __formal,
        IUnknown *a4)
{
  CompactOverlayPositioner::ControlGainedHelper((CompactOverlayPositioner *)((char *)this - 72), viewArray);
}
