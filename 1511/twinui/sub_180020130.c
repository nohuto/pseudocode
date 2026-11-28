/*
 * XREFs of sub_180020130 @ 0x180020130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020198 @ 0x180020198 (sub_180020198.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180020130(__int64 a1)
{
  __int64 result; // rax

  result = sub_180020198(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16));
  if ( (int)result < 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) + 24LL))(
             *(_QWORD *)(a1 + 24) + 24LL,
             (unsigned int)result);
  return result;
}
