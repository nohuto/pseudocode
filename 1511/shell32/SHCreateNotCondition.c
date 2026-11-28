/*
 * XREFs of SHCreateNotCondition @ 0x18052ACF0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateConditionFactory @ 0x1800DB8A0 (SHCreateConditionFactory.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateNotConditionEx @ 0x18052AD80 (SHCreateNotConditionEx.c)
 */

__int64 __fastcall SHCreateNotCondition(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v6; // esi
  LPVOID ppv; // [rsp+20h] [rbp-28h] BYREF

  v6 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( v6 >= 0 )
  {
    v6 = SHCreateNotConditionEx(a1, ppv, a2, a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
