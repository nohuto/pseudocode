/*
 * XREFs of sub_1800FDD04 @ 0x1800FDD04
 * Callers:
 *     sub_1800FD9FC @ 0x1800FD9FC (sub_1800FD9FC.c)
 * Callees:
 *     sub_1800FDF30 @ 0x1800FDF30 (sub_1800FDF30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800FDD04(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  _QWORD *result; // rax

  sub_1800FDF30();
  v2 = qword_18075FC18;
  *(_QWORD *)v3 = off_1805F8E30;
  *(_DWORD *)(v3 + 204) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *a1 = off_1805F8B98;
  result = a1;
  a1[26] = 0LL;
  return result;
}
