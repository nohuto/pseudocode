/*
 * XREFs of ?Close@CTestExperienceManager@@UEAAJXZ @ 0x180242000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTestExperienceManager::Close(CTestExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->_viewExperience._tokenTest);
  return 0LL;
}
