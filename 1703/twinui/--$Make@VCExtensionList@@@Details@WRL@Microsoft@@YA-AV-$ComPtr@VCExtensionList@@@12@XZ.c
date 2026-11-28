/*
 * XREFs of ??$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1804B9A88
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1804BB400 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1804BBE60 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExtensionList@@QEAA@XZ @ 0x1804BA65C (--0CExtensionList@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z @ 0x1804BAB20 (-Attach@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z.c)
 */

Microsoft::WRL::ComPtr<CExtensionList> *__fastcall Microsoft::WRL::Details::Make<CExtensionList>(
        Microsoft::WRL::ComPtr<CExtensionList> *result)
{
  CExtensionList *v2; // rax
  CExtensionList *v3; // rax

  result->ptr_ = 0LL;
  v2 = (CExtensionList *)operator new(0x78uLL, &std::nothrow);
  if ( v2 )
  {
    CExtensionList::CExtensionList(v2);
    Microsoft::WRL::ComPtr<CExtensionList>::Attach(result, v3);
  }
  return result;
}
