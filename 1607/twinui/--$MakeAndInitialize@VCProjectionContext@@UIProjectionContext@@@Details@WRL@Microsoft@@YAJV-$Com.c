/*
 * XREFs of ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x1804A85E8
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x18016468C (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804AC7A4 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJPEAPEAUIProjectionContext@@@Z @ 0x1804A8554 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext>(a1);
}
