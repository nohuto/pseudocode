/*
 * XREFs of SHCreateAndOrCondition @ 0x18052AC60
 * Callers:
 *     SHCombineMultipleFilterConditions @ 0x18052AA8C (SHCombineMultipleFilterConditions.c)
 * Callees:
 *     SHCreateConditionFactory @ 0x1800DB8A0 (SHCreateConditionFactory.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateAndOrConditionEx @ 0x180151960 (SHCreateAndOrConditionEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateAndOrCondition(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // esi
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  v8 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( v8 >= 0 )
  {
    v8 = SHCreateAndOrConditionEx(a1, a2, (__int64)ppv, a3, a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
