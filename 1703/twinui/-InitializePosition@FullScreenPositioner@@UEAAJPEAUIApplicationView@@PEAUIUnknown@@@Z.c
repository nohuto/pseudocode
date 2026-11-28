/*
 * XREFs of ?InitializePosition@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180280500
 * Callers:
 *     <none>
 * Callees:
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18027FB7C (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 */

__int64 __fastcall FullScreenPositioner::InitializePosition(
        FullScreenPositioner *this,
        IApplicationView *view,
        IUnknown *__formal)
{
  FullScreenPositioner::ControlGainedHelper(
    (FullScreenPositioner *)((char *)this - 72),
    view,
    (SHELL_POSITIONER_TYPE)__formal);
  return 0LL;
}
