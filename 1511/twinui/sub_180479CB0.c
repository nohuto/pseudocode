/*
 * XREFs of sub_180479CB0 @ 0x180479CB0
 * Callers:
 *     sub_18047A16C @ 0x18047A16C (sub_18047A16C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180477444 @ 0x180477444 (sub_180477444.c)
 */

__int64 __fastcall sub_180479CB0(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)(a1 + 24) = &off_180657FF8;
  sub_180477444(a1 + 40);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806944D0;
  *(_QWORD *)(a1 + 8) = off_1806945A8;
  *(_QWORD *)(a1 + 16) = off_180694458;
  *(_QWORD *)(a1 + 24) = off_1806944A8;
  *(_QWORD *)(a1 + 32) = off_180694368;
  *(_QWORD *)(a1 + 40) = off_180694390;
  *(_QWORD *)(a1 + 56) = off_18068FF30;
  *(_QWORD *)(a1 + 64) = off_1806941B0;
  *(_QWORD *)(a1 + 72) = off_180694130;
  *(_QWORD *)(a1 + 80) = off_180694178;
  *(_QWORD *)(a1 + 88) = off_1806940A0;
  *(_QWORD *)(a1 + 96) = off_1806940C0;
  *(_QWORD *)(a1 + 104) = off_180694048;
  *(_QWORD *)(a1 + 112) = off_180694068;
  *(_QWORD *)(a1 + 120) = off_1806942F8;
  *(_QWORD *)(a1 + 128) = off_180694320;
  *(_QWORD *)(a1 + 136) = off_1806942B8;
  *(_QWORD *)(a1 + 144) = off_1806942D8;
  *(_QWORD *)(a1 + 152) = off_180694260;
  *(_QWORD *)(a1 + 160) = off_180694288;
  *(_QWORD *)(a1 + 168) = off_180694210;
  *(_QWORD *)(a1 + 176) = off_180694240;
  *(_QWORD *)(a1 + 184) = off_180693F58;
  *(_QWORD *)(a1 + 192) = off_180693F88;
  *(_QWORD *)(a1 + 200) = off_180693EB8;
  *(_QWORD *)(a1 + 208) = off_180693F30;
  *(_QWORD *)(a1 + 216) = off_180693E78;
  *(_QWORD *)(a1 + 224) = off_180693E98;
  *(_QWORD *)(a1 + 232) = off_180693E38;
  *(_QWORD *)(a1 + 240) = off_180693E58;
  *(_QWORD *)(a1 + 248) = off_180694008;
  *(_QWORD *)(a1 + 256) = off_180694028;
  *(_QWORD *)(a1 + 264) = off_180693FB0;
  *(_QWORD *)(a1 + 272) = off_180693FD8;
  *(_DWORD *)(a1 + 1412) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
