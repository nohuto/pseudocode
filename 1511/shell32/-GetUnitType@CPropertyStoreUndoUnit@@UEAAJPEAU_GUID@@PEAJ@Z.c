/*
 * XREFs of ?GetUnitType@CPropertyStoreUndoUnit@@UEAAJPEAU_GUID@@PEAJ@Z @ 0x180289300
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::GetUnitType(CPropertyStoreUndoUnit *this, struct _GUID *a2, int *a3)
{
  *a3 = 0;
  return (*(__int64 (__fastcall **)(char *, struct _GUID *))(*((_QWORD *)this - 2) + 24LL))((char *)this - 16, a2);
}
