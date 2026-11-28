/*
 * XREFs of sub_1800D2520 @ 0x1800D2520
 * Callers:
 *     sub_1800D21F0 @ 0x1800D21F0 (sub_1800D21F0.c)
 * Callees:
 *     sub_1800D2440 @ 0x1800D2440 (sub_1800D2440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void *__fastcall sub_1800D2520(void *a1, char a2)
{
  void *(__fastcall *v3)(void *, char); // rdi
  void *result; // rax

  v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 32LL);
  if ( v3 == sub_1800D2440 )
    result = sub_1800D2440(a1, 0);
  else
    result = v3(a1, 0);
  if ( a2 )
    __fastfail(7u);
  return result;
}
