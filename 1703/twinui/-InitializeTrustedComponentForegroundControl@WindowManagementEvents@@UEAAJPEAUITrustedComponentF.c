/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x1800670E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x180077194 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 */

__int64 __fastcall WindowManagementEvents::InitializeTrustedComponentForegroundControl(
        WindowManagementEvents *this,
        IVirtualDesktopWindowMoveManager *foregroundControl)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&WindowManagementEvents::s_foregroundControl,
    foregroundControl);
  return 0LL;
}
