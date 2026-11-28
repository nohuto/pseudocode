/*
 * XREFs of sub_180324100 @ 0x180324100
 * Callers:
 *     sub_180323E34 @ 0x180323E34 (sub_180323E34.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_180324100(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 56LL)
                                                                             + 128LL))(
             *(_QWORD *)(**(_QWORD **)a1 + 56LL),
             a2,
             **(unsigned int **)(a1 + 8),
             **(_QWORD **)(a1 + 16),
             **(_QWORD **)(a1 + 24));
  if ( (int)result >= 0 )
    *a3 = a2 + ***(_DWORD ***)(a1 + 24);
  return result;
}
