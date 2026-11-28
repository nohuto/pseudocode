/*
 * XREFs of ??$Make@VCDisplayDataCallback@@QEAVCDisplayDataSingleton@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayDataCallback@@@12@$$QEBQEAVCDisplayDataSingleton@@@Z @ 0x1800B9690
 * Callers:
 *     ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C5030 (-OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDisplayDataCallback@@QEAA@PEAVCDisplayDataSingleton@@@Z @ 0x1800BB518 (--0CDisplayDataCallback@@QEAA@PEAVCDisplayDataSingleton@@@Z.c)
 */

CDisplayDataCallback **__fastcall Microsoft::WRL::Details::Make<CDisplayDataCallback,CDisplayDataSingleton * const>(
        CDisplayDataCallback **a1,
        struct CDisplayDataSingleton **a2)
{
  CDisplayDataCallback *v4; // rax
  CDisplayDataCallback *v5; // rbp

  *a1 = 0LL;
  v4 = (CDisplayDataCallback *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CDisplayDataCallback::CDisplayDataCallback(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CDisplayDataCallback *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
