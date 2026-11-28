/*
 * XREFs of sub_180134C40 @ 0x180134C40
 * Callers:
 *     sub_180134704 @ 0x180134704 (sub_180134704.c)
 * Callees:
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180134C40(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_180112A94((__int64)(a1 + 2));
  v2 = qword_18075FC18;
  *a1 = &off_180614C08;
  a1[1] = off_180614B20;
  a1[2] = off_180614AF8;
  a1[6] = off_180614BA0;
  a1[7] = off_180614A70;
  a1[12] = off_180614B80;
  a1[14] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
