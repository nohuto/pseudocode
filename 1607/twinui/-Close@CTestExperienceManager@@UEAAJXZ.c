/*
 * XREFs of ?Close@CTestExperienceManager@@UEAAJXZ @ 0x18035E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTestExperienceManager::Close(CDCompAbstractThumbnail **this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 34);
  return 0LL;
}
