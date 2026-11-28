/*
 * XREFs of ??$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x180443044
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1804432E0 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CSoftLandingQueryEntry@@QEAA@XZ @ 0x1804431D8 (--0CSoftLandingQueryEntry@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CSoftLandingQueryEntry> *__fastcall Microsoft::WRL::Details::Make<CSoftLandingQueryEntry>(
        Microsoft::WRL::ComPtr<CSoftLandingQueryEntry> *result)
{
  CSoftLandingQueryEntry *v2; // rax
  CSoftLandingQueryEntry *v3; // rax
  CSoftLandingQueryEntry *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CSoftLandingQueryEntry *)operator new(0x30uLL, &std::nothrow);
  if ( v2 )
  {
    CSoftLandingQueryEntry::CSoftLandingQueryEntry(v2);
    v4 = v3;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
