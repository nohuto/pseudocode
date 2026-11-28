/*
 * XREFs of sub_180304D88 @ 0x180304D88
 * Callers:
 *     sub_180304CB8 @ 0x180304CB8 (sub_180304CB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030ADB8 @ 0x18030ADB8 (sub_18030ADB8.c)
 */

_QWORD *__fastcall sub_180304D88(_QWORD *a1, int a2, int a3, int a4, __int64 a5, int a6, __int64 a7, __int64 a8)
{
  __int64 v9; // rbx

  sub_18030ADB8((_DWORD)a1, a2, a3, a4, a5, a6, a7);
  *a1 = off_180673140;
  a1[1] = off_180673320;
  a1[2] = off_1806732A0;
  a1[3] = off_1806730A0;
  a1[4] = off_180674220;
  a1[5] = off_1806730D0;
  a1[6] = off_1806736E0;
  a1[7] = off_180673878;
  a1[8] = off_180673120;
  a1[9] = off_1806730F8;
  a1[10] = off_1806741C8;
  a1[11] = off_180672FA0;
  a1[12] = off_180673008;
  a1[13] = off_180673808;
  a1[14] = off_180673230;
  a1[15] = off_180673830;
  a1[16] = off_180673280;
  a1[17] = off_180673858;
  a1[19] = off_180674198;
  a1[173] = 0LL;
  if ( a1[173] != a8 )
  {
    if ( a8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
    v9 = a1[173];
    a1[173] = a8;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return a1;
}
