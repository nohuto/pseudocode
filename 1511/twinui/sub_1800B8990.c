/*
 * XREFs of sub_1800B8990 @ 0x1800B8990
 * Callers:
 *     sub_1800B9CA0 @ 0x1800B9CA0 (sub_1800B9CA0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800B8990(_QWORD *a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi

  v4 = a1[7];
  if ( v4 < 0 )
    sub_18011ABA0(2 * v4);
  v5 = a1[4];
  if ( v5 )
  {
    a1[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
