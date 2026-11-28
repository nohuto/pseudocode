/*
 * XREFs of _lambda_c85cd24ea563450abcd8c9b052d659e7_::__lambda_c85cd24ea563450abcd8c9b052d659e7_ @ 0x180343EB8
 * Callers:
 *     _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$5 @ 0x1803671D3 (_NotesManager--_WaitForWindowReadyForPresentation_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_c85cd24ea563450abcd8c9b052d659e7_::__lambda_c85cd24ea563450abcd8c9b052d659e7_(__int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 8));
}
