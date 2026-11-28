/*
 * XREFs of ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180444248
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180044C70 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800E90C0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800E9520 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1800DE1B4 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     ?_ClearItemPositions@CListViewHost@@AEAAXXZ @ 0x180443874 (-_ClearItemPositions@CListViewHost@@AEAAXXZ.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x1804452AC (-_IsMultiValueGrouped@CListViewHost@@AEAAHXZ.c)
 */

void __fastcall CListViewHost::_EnableGroupView(CListViewHost *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 70);
  if ( (v1 & 0x800) == 0 )
  {
    *((_DWORD *)this + 70) = v1 | 0x800;
    CListViewHost::_ClearItemPositions(this);
    CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback((struct _DPA **)this + 26);
    if ( *((_QWORD *)this + 38) )
    {
      SHSetWindowBits(*((_QWORD *)this + 33), 4294967280LL, 256LL, 256LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 38) + 768LL))(*((_QWORD *)this + 38), 1LL);
    }
  }
  SafeRelease<IShellFolder3>((__int64 *)this + 55);
  if ( (unsigned int)CListViewHost::_IsMultiValueGrouped(this) )
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 41))(
      *((_QWORD *)this + 41),
      &GUID_ed7333e1_ea7b_48d5_b5ad_55712f6a5e14,
      (char *)this + 440);
}
