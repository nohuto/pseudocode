/*
 * XREFs of ?ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800D3EC0
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800D51E0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     <none>
 */

void __fastcall MultitaskingViewVisibilityService::ViewShown(
        MultitaskingViewVisibilityService *this,
        MULTITASKING_VIEW_TYPES value)
{
  MultitaskingViewVisibilityService::UpdateVisibility(
    (MultitaskingViewVisibilityService *)((char *)this - 8),
    value,
    value);
}
