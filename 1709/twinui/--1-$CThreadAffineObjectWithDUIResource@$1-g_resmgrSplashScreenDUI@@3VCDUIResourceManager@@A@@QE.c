/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18040A84C
 * Callers:
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$2 @ 0x18040A79B (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$2.c)
 *     _CSplashScreenUIController::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18040AB68 (_CSplashScreenUIController--_scalar_deleting_destructor__--_1_--dtor$2.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrSplashScreenDUI>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrSplashScreenDUI>(
        CThreadAffineObjectWithDUIResource<&g_resmgrSplashScreenDUI> *this)
{
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_resmgrSplashScreenDUI);
    this->_hrInitDUI = -2147024875;
  }
}
