/*
 * XREFs of ?ShouldHandleActivation@TabletModePositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18045A5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18007AC48 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 */

__int64 __fastcall TabletModePositioner::ShouldHandleActivation(
        TabletModePositioner *this,
        IApplicationView *__formal,
        IUnknown *a3)
{
  return (unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 88));
}
