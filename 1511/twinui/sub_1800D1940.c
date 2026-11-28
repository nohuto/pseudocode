/*
 * XREFs of sub_1800D1940 @ 0x1800D1940
 * Callers:
 *     sub_1800D189C @ 0x1800D189C (sub_1800D189C.c)
 *     sub_1800D21F0 @ 0x1800D21F0 (sub_1800D21F0.c)
 *     sub_180127F8C @ 0x180127F8C (sub_180127F8C.c)
 * Callees:
 *     sub_1800D1910 @ 0x1800D1910 (sub_1800D1910.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800D1940(_QWORD *a1, char a2)
{
  _QWORD *(__fastcall *v3)(_QWORD *, char); // rdi
  _QWORD *result; // rax

  v3 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*a1 + 32LL);
  if ( v3 == sub_1800D1910 )
    result = sub_1800D1910(a1, 0);
  else
    result = v3(a1, 0);
  if ( a2 )
    __fastfail(7u);
  return result;
}
