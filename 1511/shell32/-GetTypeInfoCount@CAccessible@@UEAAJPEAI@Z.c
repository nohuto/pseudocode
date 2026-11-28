/*
 * XREFs of ?GetTypeInfoCount@CAccessible@@UEAAJPEAI@Z @ 0x18054D0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAccessible::GetTypeInfoCount(CAccessible *this, unsigned int *a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 5), a2);
  *a2 = 1;
  return 0LL;
}
