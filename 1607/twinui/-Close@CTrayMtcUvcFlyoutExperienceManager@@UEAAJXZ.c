/*
 * XREFs of ?Close@CTrayMtcUvcFlyoutExperienceManager@@UEAAJXZ @ 0x180367220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::Close(CDCompAbstractThumbnail **this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 5);
  return 0LL;
}
