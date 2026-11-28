/*
 * XREFs of ??$Make@VCQueryWithLinguisticAlternatives@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x18037F1D8
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x18037FAB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1803801A0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x18037F598 (--0CQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives>(__int64 *a1)
{
  CQueryWithLinguisticAlternatives *v2; // rax
  CQueryWithLinguisticAlternatives *v3; // rax

  *a1 = 0LL;
  v2 = (CQueryWithLinguisticAlternatives *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives(v2);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(a1, (__int64)v3);
  }
  return a1;
}
