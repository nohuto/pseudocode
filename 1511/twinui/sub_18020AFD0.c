/*
 * XREFs of sub_18020AFD0 @ 0x18020AFD0
 * Callers:
 *     sub_1802BEF30 @ 0x1802BEF30 (sub_1802BEF30.c)
 *     sub_180410B34 @ 0x180410B34 (sub_180410B34.c)
 *     sub_1804FF41C @ 0x1804FF41C (sub_1804FF41C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020AFD0(__int64 a1, unsigned int a2, _DWORD *a3)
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
