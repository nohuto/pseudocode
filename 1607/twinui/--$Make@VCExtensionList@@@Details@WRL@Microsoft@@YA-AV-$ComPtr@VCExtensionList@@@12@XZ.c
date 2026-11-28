/*
 * XREFs of ??$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1800312C8
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18003047C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180587B00 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z @ 0x180031334 (-Attach@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z.c)
 *     ??0CExtensionList@@QEAA@XZ @ 0x1800317C8 (--0CExtensionList@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CExtensionList>(_QWORD *a1)
{
  CExtensionList *v2; // rax
  CExtensionList *v3; // rax

  *a1 = 0LL;
  v2 = (CExtensionList *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CExtensionList::CExtensionList(v2);
    Microsoft::WRL::ComPtr<CExtensionList>::Attach(a1, v3);
  }
  return a1;
}
