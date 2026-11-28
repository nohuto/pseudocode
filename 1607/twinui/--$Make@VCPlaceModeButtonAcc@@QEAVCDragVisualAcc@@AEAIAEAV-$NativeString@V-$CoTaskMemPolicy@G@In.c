/*
 * XREFs of ??$Make@VCPlaceModeButtonAcc@@QEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUtagRECT@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPlaceModeButtonAcc@@@12@$$QEBQEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUtagRECT@@@Z @ 0x18056369C
 * Callers:
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x180564970 (-InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPlaceModeButtonAcc@@QEAA@PEAUIDragVisualAcc@@IAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBUtagRECT@@@Z @ 0x180563950 (--0CPlaceModeButtonAcc@@QEAA@PEAUIDragVisualAcc@@IAEAV-$NativeString@V-$CoTaskMemPolicy@G@Intern.c)
 *     ?Attach@?$ComPtr@VCPlaceModeButtonAcc@@@WRL@Microsoft@@QEAAXPEAVCPlaceModeButtonAcc@@@Z @ 0x180563C48 (-Attach@-$ComPtr@VCPlaceModeButtonAcc@@@WRL@Microsoft@@QEAAXPEAVCPlaceModeButtonAcc@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CPlaceModeButtonAcc,CDragVisualAcc * const,unsigned int &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,tagRECT *>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3,
        int a4,
        __int64 *a5)
{
  __int64 v5; // rbx
  void *v10; // rax
  __int64 v11; // rax

  LODWORD(v5) = 0;
  *a1 = 0LL;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    if ( *a2 )
      v5 = *a2 + 32LL;
    v11 = CPlaceModeButtonAcc::CPlaceModeButtonAcc((_DWORD)v10, v5, *a3, a4, *a5);
    Microsoft::WRL::ComPtr<CPlaceModeButtonAcc>::Attach(a1, v11);
  }
  return a1;
}
