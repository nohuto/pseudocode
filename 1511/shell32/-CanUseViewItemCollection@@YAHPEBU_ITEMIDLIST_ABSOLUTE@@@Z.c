/*
 * XREFs of ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180153E6C
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18006A3F0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x1801301F8 (-GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CanUseViewItemCollection(const struct _ITEMIDLIST_ABSOLUTE *a1, __int64 a2, int a3, int a4)
{
  BOOL v4; // esi
  __int64 v6; // rax
  struct ITopViewAwareItem *v7; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v4 = 0;
  if ( (int)GetTopViewAwareItemFromIDList(a1, &v7, a3, a4) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v8) >= 0 )
    {
      v6 = TOPVIEWID_ByFolder - v9;
      if ( (_QWORD)TOPVIEWID_ByFolder == v9 )
        v6 = *((_QWORD *)&TOPVIEWID_ByFolder + 1) - v10;
      v4 = v6 == 0;
    }
    (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
