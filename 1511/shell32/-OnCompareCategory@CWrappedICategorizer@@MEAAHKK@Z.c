/*
 * XREFs of ?OnCompareCategory@CWrappedICategorizer@@MEAAHKK@Z @ 0x180259CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWrappedICategorizer::OnCompareCategory(
        CWrappedICategorizer *this,
        unsigned int a2,
        unsigned int a3)
{
  int v5; // eax

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 19) + 48LL))(
         *((_QWORD *)this + 19),
         1LL,
         a2,
         a3);
  if ( v5 < 0 )
    return a2 - a3;
  else
    return (unsigned int)(__int16)v5;
}
