/*
 * XREFs of ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x18007E420
 * Callers:
 *     AssocCreateForFile @ 0x1800E08A0 (AssocCreateForFile.c)
 * Callees:
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x18007E004 (-_Reset@CAssocArray@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocArray::SetList(CAssocArray *this, struct IAssociationList *a2)
{
  CAssocArray::_Reset((CAssocArray *)((char *)this - 16));
  *((_QWORD *)this + 2) = a2;
  (*(void (__fastcall **)(struct IAssociationList *))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
