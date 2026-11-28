/*
 * XREFs of ?_GetCategoryName@CDetailCategorizer@@AEAAJKPEAPEAG@Z @ 0x18025C0DC
 * Callers:
 *     ?OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z @ 0x180259BE0 (-OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDetailCategorizer::_GetCategoryName(
        CDetailCategorizer *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(CDetailCategorizer *, _QWORD, __int64 *))(*(_QWORD *)this + 64LL))(this, a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v6 + 32LL))(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
