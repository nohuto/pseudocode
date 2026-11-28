/*
 * XREFs of ?GetInfoFlags@CFolderInfoTip@@UEAAJPEAK@Z @ 0x1803A4300
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolderInfoTip::GetInfoFlags(CFolderInfoTip *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = 0LL;
  *a2 = 0;
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 32LL))(*((_QWORD *)this + 6), a2);
  return result;
}
