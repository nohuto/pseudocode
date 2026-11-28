/*
 * XREFs of ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048D0CC
 * Callers:
 *     AddLinkPage @ 0x18048EA18 (AddLinkPage.c)
 * Callees:
 *     PathIsLnk @ 0x180044A14 (PathIsLnk.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     ?GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z @ 0x18013EA88 (-GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShouldAddLinkPage(const ITEMIDLIST *a1)
{
  unsigned int IsLnk; // ebx
  void *ppv; // [rsp+30h] [rbp-248h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-240h] BYREF
  unsigned int v5[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR v6[264]; // [rsp+50h] [rbp-228h] BYREF

  IsLnk = 0;
  if ( SHBindToParent(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    if ( DisplayNameOfW(
           (CControlPanelCategoryFolder *)ppv,
           (const struct _ITEMID_CHILD *)ppidlLast,
           0x8000LL,
           v6,
           0x104u) < 0
      || (IsLnk = PathIsLnk(v6)) == 0 )
    {
      v5[0] = 0;
      if ( (int)GetUInt32Property(
                  (struct IShellFolder2 *)ppv,
                  (const struct _ITEMID_CHILD *)ppidlLast,
                  &PKEY_FileReparsePointTag,
                  v5) >= 0
        && v5[0] == -1610612724 )
      {
        IsLnk = 1;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return IsLnk;
}
