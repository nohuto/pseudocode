/*
 * XREFs of ??$Make@VCLPInstallProgressHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLPInstallProgressHandler@@@12@XZ @ 0x180116D68
 * Callers:
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x1801219BC (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLPInstallProgressHandler@@QEAA@XZ @ 0x18011A348 (--0CLPInstallProgressHandler@@QEAA@XZ.c)
 */

CLPInstallProgressHandler **__fastcall Microsoft::WRL::Details::Make<CLPInstallProgressHandler>(
        CLPInstallProgressHandler **a1)
{
  CLPInstallProgressHandler *v2; // rax
  CLPInstallProgressHandler *v3; // rbp

  *a1 = 0LL;
  v2 = (CLPInstallProgressHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CLPInstallProgressHandler::CLPInstallProgressHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CLPInstallProgressHandler *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
