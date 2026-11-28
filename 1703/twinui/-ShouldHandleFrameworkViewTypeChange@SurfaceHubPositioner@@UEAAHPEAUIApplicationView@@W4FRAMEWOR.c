/*
 * XREFs of ?ShouldHandleFrameworkViewTypeChange@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x180417C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SurfaceHubPositioner::ShouldHandleFrameworkViewTypeChange(
        TabletModePositioner *this,
        IApplicationView *__formal,
        FRAMEWORK_VIEW_TYPE frameworkViewType)
{
  return frameworkViewType == FVT_SLATE || frameworkViewType == FVT_UNSET;
}
