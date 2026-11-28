/*
 * XREFs of ?GetNameCount@COplockPropertyStore@@UEAAJPEAK@Z @ 0x18049C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COplockPropertyStore::GetNameCount(COplockPropertyStore *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6), a2);
}
