/*
 * XREFs of ??$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayData@@@12@XZ @ 0x1800B9614
 * Callers:
 *     ?_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z @ 0x1800C990C (-_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDisplayData@@QEAA@XZ @ 0x1800D2E6C (--0CDisplayData@@QEAA@XZ.c)
 */

CDisplayData **__fastcall Microsoft::WRL::Details::Make<CDisplayData>(CDisplayData **a1)
{
  CDisplayData *v2; // rax
  CDisplayData *v3; // rbp

  *a1 = 0LL;
  v2 = (CDisplayData *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CDisplayData::CDisplayData(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CDisplayData *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
