/*
 * XREFs of ?GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z @ 0x180296450
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029749C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCategoryEnum::GetCategoryFilter(HDPA *this, int a2, struct IFilterCondition **a3)
{
  _QWORD **Ptr; // rax

  Ptr = (_QWORD **)g_pfn_DPA_GetPtr(this[18], a2);
  return (*(__int64 (__fastcall **)(_QWORD *, struct IFilterCondition **))(*Ptr[1] + 40LL))(Ptr[1], a3);
}
