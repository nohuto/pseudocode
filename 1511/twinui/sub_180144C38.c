/*
 * XREFs of sub_180144C38 @ 0x180144C38
 * Callers:
 *     sub_1800A4F40 @ 0x1800A4F40 (sub_1800A4F40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180144C38(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = off_1806198C0;
  a1[1] = off_1806198A0;
  a1[2] = off_180619880;
  a1[3] = off_180619860;
  a1[4] = off_180619840;
  a1[5] = off_180619808;
  a1[6] = off_1806197E0;
  a1[7] = off_1806197B8;
  a1[9] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
