/*
 * XREFs of ?SetSize@CStreamWithLayoutType@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1803000D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStreamWithLayoutType::SetSize(CStreamWithLayoutType *this, union _ULARGE_INTEGER a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, union _ULARGE_INTEGER))(**((_QWORD **)this + 3) + 48LL))(
           *((_QWORD *)this + 3),
           a2);
}
