/*
 * XREFs of ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800BD5A8
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800BB4F0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800BD48C (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800BD540 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x1800BD884 (-_UpdateImagesPerView@CListViewHost@@AEAAXXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ReloadImageServices(struct IUnknown **this)
{
  _QWORD *v2; // rdi

  CListViewHost::_ReleaseImageServices((CListViewHost *)this);
  v2 = this + 43;
  if ( IUnknown_QueryObject(this[41], &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, (void **)this + 43) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct IUnknown *, char *))(*(_QWORD *)*v2 + 144LL))(
      *v2,
      this[57],
      (char *)this + 352);
    CListViewHost::_UpdateImagesPerView((CListViewHost *)this);
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 24LL))(*v2, (*((_DWORD *)this + 70) >> 5) & 1);
    CListViewHost::_ResizeListViewImageList((CListViewHost *)this);
  }
}
