/*
 * XREFs of sub_18047728C @ 0x18047728C
 * Callers:
 *     sub_180476FD4 @ 0x180476FD4 (sub_180476FD4.c)
 * Callees:
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 *     sub_180451258 @ 0x180451258 (sub_180451258.c)
 *     sub_1804770B4 @ 0x1804770B4 (sub_1804770B4.c)
 */

__int64 __fastcall sub_18047728C(__int64 a1)
{
  char v2; // al

  v2 = sub_180155C70();
  sub_180451258((_DWORD *)(a1 + 1384), 0x10002u, v2 == 0 ? 2 : 0);
  sub_1804770B4(a1);
  *(_QWORD *)a1 = off_180693838;
  *(_QWORD *)(a1 + 8) = off_180693868;
  *(_QWORD *)(a1 + 24) = off_18068FF30;
  *(_QWORD *)(a1 + 32) = off_1806937D8;
  *(_QWORD *)(a1 + 40) = off_180693460;
  *(_QWORD *)(a1 + 48) = off_180693408;
  *(_QWORD *)(a1 + 56) = off_180693748;
  *(_QWORD *)(a1 + 64) = off_180693768;
  *(_QWORD *)(a1 + 72) = off_1806933E8;
  *(_QWORD *)(a1 + 80) = off_1806939C0;
  *(_QWORD *)(a1 + 88) = off_1806933C0;
  *(_QWORD *)(a1 + 96) = off_180693978;
  *(_QWORD *)(a1 + 104) = off_180693958;
  *(_QWORD *)(a1 + 112) = off_1806934F8;
  *(_QWORD *)(a1 + 120) = off_180693930;
  *(_QWORD *)(a1 + 128) = off_1806934C8;
  *(_QWORD *)(a1 + 136) = off_180693688;
  *(_QWORD *)(a1 + 144) = off_1806934A8;
  *(_QWORD *)(a1 + 152) = off_180693658;
  *(_QWORD *)(a1 + 160) = off_1806932F8;
  *(_QWORD *)(a1 + 168) = off_180693320;
  *(_QWORD *)(a1 + 176) = off_180693630;
  *(_QWORD *)(a1 + 184) = off_180693610;
  *(_QWORD *)(a1 + 192) = off_1806932D8;
  *(_QWORD *)(a1 + 200) = off_180693708;
  *(_QWORD *)(a1 + 208) = off_180693728;
  *(_QWORD *)(a1 + 216) = off_1806932B8;
  *(_QWORD *)(a1 + 224) = off_1806936E8;
  *(_QWORD *)(a1 + 232) = off_180693398;
  *(_QWORD *)(a1 + 240) = off_1806936B8;
  return a1;
}
