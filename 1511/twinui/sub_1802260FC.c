/*
 * XREFs of sub_1802260FC @ 0x1802260FC
 * Callers:
 *     sub_18022645C @ 0x18022645C (sub_18022645C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180226068 @ 0x180226068 (sub_180226068.c)
 */

_QWORD *__fastcall sub_1802260FC(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_180226068((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = &off_180662B88;
  a1[1] = off_180662BC8;
  a1[2] = off_180662BE8;
  a1[3] = off_180662C20;
  a1[4] = off_180662C58;
  a1[5] = off_180662C78;
  a1[9] = off_180662CA0;
  a1[10] = off_180662D00;
  a1[11] = off_180662D18;
  a1[15] = off_180662D30;
  a1[16] = off_180662D88;
  a1[17] = off_180662DC0;
  a1[18] = off_180662E00;
  a1[19] = off_180662E50;
  a1[26] = off_180662E98;
  a1[27] = off_180662ED0;
  a1[28] = off_180662F08;
  a1[29] = off_180662F40;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
