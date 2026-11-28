/*
 * XREFs of sub_1800D1DF0 @ 0x1800D1DF0
 * Callers:
 *     sub_1800D1CC8 @ 0x1800D1CC8 (sub_1800D1CC8.c)
 * Callees:
 *     sub_1800D1D40 @ 0x1800D1D40 (sub_1800D1D40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void *__fastcall sub_1800D1DF0(void *a1, char a2)
{
  void *(__fastcall *v3)(void *, char); // rdi
  void *result; // rax

  v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 32LL);
  if ( v3 == sub_1800D1D40 )
    result = sub_1800D1D40(a1, 0);
  else
    result = v3(a1, 0);
  if ( a2 )
    __fastfail(7u);
  return result;
}
