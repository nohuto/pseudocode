/*
 * XREFs of sub_180410870 @ 0x180410870
 * Callers:
 *     sub_180417F70 @ 0x180417F70 (sub_180417F70.c)
 *     sub_1804180A0 @ 0x1804180A0 (sub_1804180A0.c)
 *     sub_1804181D0 @ 0x1804181D0 (sub_1804181D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180410870(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 32LL)
                                                                             + 128LL))(
             *(_QWORD *)(**(_QWORD **)a1 + 32LL),
             a2,
             **(unsigned int **)(a1 + 8),
             **(_QWORD **)(a1 + 16),
             **(_QWORD **)(a1 + 24));
  if ( (int)result >= 0 )
    *a3 = a2 + ***(_DWORD ***)(a1 + 24);
  return result;
}
