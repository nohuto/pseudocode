/*
 * XREFs of ??$Make@VCPlaceModeButtonAcc@@QEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUtagRECT@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPlaceModeButtonAcc@@@12@$$QEBQEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUtagRECT@@@Z @ 0x1804978A8
 * Callers:
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x180498B00 (-InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPlaceModeButtonAcc@@QEAA@PEAUIDragVisualAcc@@IAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBUtagRECT@@@Z @ 0x180497B48 (--0CPlaceModeButtonAcc@@QEAA@PEAUIDragVisualAcc@@IAEAV-$NativeString@V-$CoTaskMemPolicy@G@Intern.c)
 *     ?Attach@?$ComPtr@VCPlaceModeButtonAcc@@@WRL@Microsoft@@QEAAXPEAVCPlaceModeButtonAcc@@@Z @ 0x180497E50 (-Attach@-$ComPtr@VCPlaceModeButtonAcc@@@WRL@Microsoft@@QEAAXPEAVCPlaceModeButtonAcc@@@Z.c)
 */

Microsoft::WRL::ComPtr<CPlaceModeButtonAcc> *__fastcall Microsoft::WRL::Details::Make<CPlaceModeButtonAcc,CDragVisualAcc * const,unsigned int &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,tagRECT *>(
        Microsoft::WRL::ComPtr<CPlaceModeButtonAcc> *result,
        CDragVisualAcc *const *arg1,
        unsigned int *arg2,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *arg3,
        const tagRECT **arg4)
{
  CPlaceModeButtonAcc *v9; // rax
  CPlaceModeButtonAcc *v10; // rax

  result->ptr_ = 0LL;
  v9 = (CPlaceModeButtonAcc *)operator new(0x60uLL, &std::nothrow);
  if ( v9 )
  {
    CPlaceModeButtonAcc::CPlaceModeButtonAcc(
      v9,
      (IDragVisualAcc *)((__int64)&(*arg1)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisualAcc,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(*arg1 != 0LL)),
      *arg2,
      arg3,
      *arg4);
    Microsoft::WRL::ComPtr<CPlaceModeButtonAcc>::Attach(result, v10);
  }
  return result;
}
