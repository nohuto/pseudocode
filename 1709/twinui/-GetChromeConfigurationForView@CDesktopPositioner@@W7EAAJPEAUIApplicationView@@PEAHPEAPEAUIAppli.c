/*
 * XREFs of ?GetChromeConfigurationForView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18010C410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopPositioner::GetChromeConfigurationForView(
        __int64 a1,
        IApplicationView *a2,
        int *a3,
        IApplicationViewTitlebarConfiguration **a4)
{
  return CDesktopPositioner::GetChromeConfigurationForView((CDesktopPositioner *)(a1 - 8), a2, a3, a4);
}
