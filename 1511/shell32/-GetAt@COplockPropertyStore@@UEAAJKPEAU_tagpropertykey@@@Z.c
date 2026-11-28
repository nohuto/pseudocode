/*
 * XREFs of ?GetAt@COplockPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x18049C070
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COplockPropertyStore::GetAt(COplockPropertyStore *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
