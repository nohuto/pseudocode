/*
 * XREFs of ?GetNameAt@COplockPropertyStore@@UEAAJKPEAPEAG@Z @ 0x18049C290
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COplockPropertyStore::GetNameAt(COplockPropertyStore *this, unsigned int a2, unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 6) + 48LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
