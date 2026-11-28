/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x180075640
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 */

__int64 __fastcall CShellSnapComponent::InitializeTrustedComponentForegroundControl(
        CShellSnapComponent *this,
        IVirtualDesktopWindowMoveManager *pForegroundControl)
{
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&CShellSnapComponent::s_spTrustedComponentForegroundControl,
    pForegroundControl);
  return 0LL;
}
