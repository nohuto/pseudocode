/*
 * XREFs of ??1?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@QEAA@XZ @ 0x18027483C
 * Callers:
 *     __lambda_ca324c265ed58b3d9541d2204f682216_::operator()_::_1_::dtor$1 @ 0x1801F1CE5 (__lambda_ca324c265ed58b3d9541d2204f682216_--operator()_--_1_--dtor$1.c)
 *     _CSplashScreen::OnSystemVisualChanged_::_1_::dtor$0 @ 0x1801F1DAE (_CSplashScreen--OnSystemVisualChanged_--_1_--dtor$0.c)
 *     _CSplashScreen::OnSystemVisualChanged_::_1_::dtor$1 @ 0x1801F1DBA (_CSplashScreen--OnSystemVisualChanged_--_1_--dtor$1.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::_CImmersiveWindowCollection_::_1_::dtor$3 @ 0x1801F21F2 (_CImmersiveApp--CImmersiveWindowCollection--_CImmersiveWindowCollection_--_1_--dtor$3.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::CImmersiveWindowCollection_::_1_::dtor$3 @ 0x1801F2269 (_CImmersiveApp--CImmersiveWindowCollection--CImmersiveWindowCollection_--_1_--dtor$3.c)
 *     _CSplashScreen::add_Dismissed_::_1_::dtor$1 @ 0x1802AC645 (_CSplashScreen--add_Dismissed_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CSplashScreen>::~ComPtr<CSplashScreen>(
        volatile signed __int64 **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease(a1, a2);
}
