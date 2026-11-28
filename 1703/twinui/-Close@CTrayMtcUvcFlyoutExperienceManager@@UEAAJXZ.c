/*
 * XREFs of ?Close@CTrayMtcUvcFlyoutExperienceManager@@UEAAJXZ @ 0x180268C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::Close(CTrayMtcUvcFlyoutExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->SingleViewShellExperienceEventHandler);
  return 0LL;
}
