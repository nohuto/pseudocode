/*
 * XREFs of ?Seek@CStreamWithLayoutType@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180300060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStreamWithLayoutType::Seek(
        CStreamWithLayoutType *this,
        union _LARGE_INTEGER a2,
        unsigned int a3,
        union _ULARGE_INTEGER *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER, _QWORD, union _ULARGE_INTEGER *))(**((_QWORD **)this + 3)
                                                                                                  + 40LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
