/*
 * XREFs of sub_1801F1E00 @ 0x1801F1E00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F1E00(__int64 a1, __int64 a2, int a3)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 32LL))(
           a1 + 8,
           a2,
           0LL,
           0LL,
           a3);
}
