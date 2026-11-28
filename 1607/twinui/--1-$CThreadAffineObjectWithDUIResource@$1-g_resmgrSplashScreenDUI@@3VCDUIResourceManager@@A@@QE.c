/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x180277234
 * Callers:
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$2 @ 0x1801F3C20 (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$2.c)
 *     _CSplashScreenUIController::_CSplashScreenUIController_::_1_::dtor$2 @ 0x1801F3C90 (_CSplashScreenUIController--_CSplashScreenUIController_--_1_--dtor$2.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002D44C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrSplashScreenDUI>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrSplashScreenDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrSplashScreenDUI);
    *a1 = -2147024875;
  }
}
