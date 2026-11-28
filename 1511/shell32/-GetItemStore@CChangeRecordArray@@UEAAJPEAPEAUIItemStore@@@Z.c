/*
 * XREFs of ?GetItemStore@CChangeRecordArray@@UEAAJPEAPEAUIItemStore@@@Z @ 0x18050C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CChangeRecordArray::GetItemStore(CChangeRecordArray *this, struct IItemStore **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStore **))this + 2))(
           *((_QWORD *)this + 2),
           &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
           a2);
}
