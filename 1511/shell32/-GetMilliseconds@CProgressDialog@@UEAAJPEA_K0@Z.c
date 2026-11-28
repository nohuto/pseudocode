/*
 * XREFs of ?GetMilliseconds@CProgressDialog@@UEAAJPEA_K0@Z @ 0x180355680
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProgressDialog::GetMilliseconds(CProgressDialog *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 10) + 40LL))(
             *((_QWORD *)this + 10),
             a2);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 10) + 56LL))(
             *((_QWORD *)this + 10),
             a3);
  return result;
}
