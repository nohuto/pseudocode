/*
 * XREFs of ?Close@CTestExperienceManager@@UEAAJXZ @ 0x18025F0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTestExperienceManager::Close(CTestExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->_viewExperience._tokenTest);
  return 0LL;
}
