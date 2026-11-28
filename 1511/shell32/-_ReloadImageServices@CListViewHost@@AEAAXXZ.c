/*
 * XREFs of ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800EBA10
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800E99E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800EB8B0 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800EB98C (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x1800EBE1C (-_UpdateImagesPerView@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_ReloadImageServices(CDefView **this)
{
  _QWORD *v2; // r14

  CListViewHost::_ReleaseImageServices((CListViewHost *)this);
  v2 = this + 43;
  if ( (int)IUnknown_QueryObject(
              this[41],
              &OID_ImageManager,
              &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
              (void **)this + 43) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, CDefView *, char *))(*(_QWORD *)*v2 + 144LL))(*v2, this[57], (char *)this + 352);
    CListViewHost::_UpdateImagesPerView((CListViewHost *)this);
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 24LL))(*v2, (*((_DWORD *)this + 70) >> 5) & 1);
    CListViewHost::_ResizeListViewImageList((CListViewHost *)this);
  }
}
