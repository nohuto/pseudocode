/*
 * XREFs of ?Unadvise@CLibrariesTransfer@@UEAAJK@Z @ 0x1804898C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::Unadvise(CLibrariesTransfer *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), a2);
}
