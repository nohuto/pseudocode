/*
 * XREFs of ??$Make@VCVirtualDesktop@@AEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVirtualDesktop@@@12@AEBU_GUID@@@Z @ 0x18017E6E4
 * Callers:
 *     ?CVirtualDesktop_CreateInstance@@YAJAEBU_GUID@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@0PEAPEAX@Z @ 0x18017E550 (-CVirtualDesktop_CreateInstance@@YAJAEBU_GUID@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtual.c)
 * Callees:
 *     ??0CVirtualDesktop@@QEAA@AEBU_GUID@@@Z @ 0x1801476A4 (--0CVirtualDesktop@@QEAA@AEBU_GUID@@@Z.c)
 *     ?Attach@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z @ 0x18017E738 (-Attach@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CVirtualDesktop,_GUID const &>(_QWORD *a1, const struct _GUID *a2)
{
  CVirtualDesktop *v4; // rax
  CVirtualDesktop *v5; // rax

  *a1 = 0LL;
  v4 = (CVirtualDesktop *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CVirtualDesktop::CVirtualDesktop(v4, a2);
    Microsoft::WRL::ComPtr<CVirtualDesktop>::Attach(a1, v5);
  }
  return a1;
}
