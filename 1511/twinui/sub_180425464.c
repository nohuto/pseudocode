/*
 * XREFs of sub_180425464 @ 0x180425464
 * Callers:
 *     sub_1804255E0 @ 0x1804255E0 (sub_1804255E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180425464(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  a1[2] = &off_1805F6CE8;
  a1[3] = 0LL;
  *a1 = &off_180689CB0;
  a1[1] = off_180689C90;
  a1[2] = off_180689C68;
  a1[4] = off_180689F30;
  a1[5] = off_180689F08;
  a1[6] = off_180689ED0;
  a1[7] = off_180689E78;
  a1[8] = off_180689E58;
  a1[9] = off_180689D60;
  a1[10] = off_180689D40;
  a1[11] = off_180689D10;
  a1[12] = off_180689C48;
  a1[13] = off_180689C08;
  a1[14] = off_180689BD8;
  a1[15] = off_180689BB8;
  a1[16] = off_180689B98;
  a1[17] = off_180689A48;
  a1[19] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
