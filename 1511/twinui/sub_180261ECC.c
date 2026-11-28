/*
 * XREFs of sub_180261ECC @ 0x180261ECC
 * Callers:
 *     sub_180261254 @ 0x180261254 (sub_180261254.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180261ECC(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  v1 = qword_18075FC18;
  *a1 = &off_180666380;
  a1[1] = off_1806663E8;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = &off_180666408;
  a1[1] = off_1806663E8;
  result = a1;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  a1[8] = 0LL;
  a1[9] = 0LL;
  return result;
}
