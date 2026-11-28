/*
 * XREFs of ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046C158
 * Callers:
 *     AddLinkPage @ 0x18046D2AC (AddLinkPage.c)
 * Callees:
 *     PathIsLnk @ 0x1800622DC (PathIsLnk.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     GetUInt32Property @ 0x180153880 (GetUInt32Property.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ShouldAddLinkPage(const ITEMIDLIST *a1)
{
  unsigned int IsLnk; // esi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  ULONG v5[4]; // [rsp+40h] [rbp-238h] BYREF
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
      if ( (int)GetUInt32Property((__int64)ppv, (__int64)ppidlLast, (__int64)&PKEY_FileReparsePointTag, v5) >= 0
        && v5[0] == -1610612724 )
      {
        IsLnk = 1;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return IsLnk;
}
