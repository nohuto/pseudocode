/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@CCortanaExperienceManager@@UEAAJXZ @ 0x18035CF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CCortanaExperienceManager::ShutdownTrustedComponentForegroundControl(
        CCortanaExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 98);
  return 0LL;
}
