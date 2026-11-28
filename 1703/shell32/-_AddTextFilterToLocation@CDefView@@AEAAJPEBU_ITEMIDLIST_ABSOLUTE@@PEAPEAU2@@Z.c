/*
 * XREFs of ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1801CAC2C
 * Callers:
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801D1B00 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801D4374 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHCreateFilteredIDList @ 0x180475398 (SHCreateFilteredIDList.c)
 */

__int64 __fastcall CDefView::_AddTextFilterToLocation(CDefView *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  __int64 *v3; // rdi
  HRESULT v5; // ebx
  IShellFolder *psf; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)&a3->mkid.cb = 0LL;
  v3 = (__int64 *)((char *)this + 1104);
  v5 = *((_QWORD *)this + 138) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 138) )
  {
    v5 = SHBindToObject(0LL, a2, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
    if ( v5 >= 0 )
    {
      v5 = SHCreateFilteredIDList(psf, a3);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    SafeRelease<IShellItemArray>(v3);
  }
  return (unsigned int)v5;
}
