/*
 * XREFs of sub_1800D1FC0 @ 0x1800D1FC0
 * Callers:
 *     sub_1800D1F08 @ 0x1800D1F08 (sub_1800D1F08.c)
 * Callees:
 *     sub_1800D1F80 @ 0x1800D1F80 (sub_1800D1F80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void *__fastcall sub_1800D1FC0(void *a1, char a2)
{
  void *(__fastcall *v3)(void *, char); // rdi
  void *result; // rax

  v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 32LL);
  if ( v3 == sub_1800D1F80 )
    result = sub_1800D1F80(a1, 0);
  else
    result = v3(a1, 0);
  if ( a2 )
    __fastfail(7u);
  return result;
}
