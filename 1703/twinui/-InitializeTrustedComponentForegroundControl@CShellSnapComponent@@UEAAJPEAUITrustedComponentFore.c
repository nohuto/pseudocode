/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x18007E640
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x180077194 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 */

__int64 __fastcall CShellSnapComponent::InitializeTrustedComponentForegroundControl(
        CShellSnapComponent *this,
        IVirtualDesktopWindowMoveManager *pForegroundControl)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&CShellSnapComponent::s_spTrustedComponentForegroundControl,
    pForegroundControl);
  return 0LL;
}
