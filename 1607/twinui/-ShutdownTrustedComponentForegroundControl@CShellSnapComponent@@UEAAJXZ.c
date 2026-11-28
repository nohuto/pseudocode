/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJXZ @ 0x180503C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CShellSnapComponent::ShutdownTrustedComponentForegroundControl(CShellSnapComponent *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&CShellSnapComponent::s_spTrustedComponentForegroundControl);
  return 0LL;
}
