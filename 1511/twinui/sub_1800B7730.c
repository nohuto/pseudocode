/*
 * XREFs of sub_1800B7730 @ 0x1800B7730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CB9E0 @ 0x1800CB9E0 (sub_1800CB9E0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B7730(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  sub_1800CE624(a1 + 80);
  result = (*(__int64 (__fastcall **)(__int64, __int128 *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
             a2,
             &xmmword_18060F1E0,
             &unk_1806087C8,
             a1 + 80);
  if ( (int)result >= 0 )
    return sub_1800CB9E0(&unk_180608838, v5, v6, a1 + 88);
  return result;
}
