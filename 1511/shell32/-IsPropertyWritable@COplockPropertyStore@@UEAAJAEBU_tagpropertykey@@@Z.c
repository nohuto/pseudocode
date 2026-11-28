/*
 * XREFs of ?IsPropertyWritable@COplockPropertyStore@@UEAAJAEBU_tagpropertykey@@@Z @ 0x18049C8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COplockPropertyStore::IsPropertyWritable(
        COplockPropertyStore *this,
        const struct _tagpropertykey *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *))(**((_QWORD **)this + 4) + 24LL))(
           *((_QWORD *)this + 4),
           a2);
}
