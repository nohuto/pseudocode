/*
 * XREFs of ?ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800D3ED0
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800D3C20 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall MultitaskingViewVisibilityService::ViewDismissed(
        MultitaskingViewVisibilityService *this,
        MULTITASKING_VIEW_TYPES value)
{
  MultitaskingViewVisibilityService::UpdateVisibility(
    (MultitaskingViewVisibilityService *)((char *)this - 8),
    (MULTITASKING_VIEW_TYPES)~value,
    value);
}
