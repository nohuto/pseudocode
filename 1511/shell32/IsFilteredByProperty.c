/*
 * XREFs of IsFilteredByProperty @ 0x180112DC4
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800EBF14 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802ADFF0 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1804468F8 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     SHGetFilterFromIDList @ 0x180112E18 (SHGetFilterFromIDList.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x180501654 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 */

__int64 __fastcall IsFilteredByProperty(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        __int64 a2,
        const struct _tagpropertykey *a3)
{
  unsigned int v3; // esi
  LPITEMIDLIST ID; // rax
  struct IFilterCondition *v7; // rdi
  void (__fastcall *v8)(struct IFilterCondition *); // rbx
  struct IFilterCondition *v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( (int)_GetPropertyFilterFromIDList(a1, a3, 0LL, &v9) < 0 )
      return v3;
    v7 = v9;
    v8 = *(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v9 + 16LL);
LABEL_7:
    v3 = 1;
    v8(v7);
    return v3;
  }
  ID = ILFindLastID((LPCITEMIDLIST)a1);
  if ( (int)SHGetFilterFromIDList(ID, a3, &v9) >= 0 )
  {
    v7 = v9;
    v8 = *(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v9 + 16LL);
    goto LABEL_7;
  }
  return v3;
}
