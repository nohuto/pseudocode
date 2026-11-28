/*
 * XREFs of sub_1804770B4 @ 0x1804770B4
 * Callers:
 *     sub_18047728C @ 0x18047728C (sub_18047728C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180477444 @ 0x180477444 (sub_180477444.c)
 */

__int64 __fastcall sub_1804770B4(__int64 a1)
{
  __int64 v2; // rsi

  sub_180477444(a1 + 8);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806935E0;
  *(_QWORD *)(a1 + 8) = off_180693518;
  *(_QWORD *)(a1 + 24) = off_18068FF30;
  *(_QWORD *)(a1 + 32) = off_1806937D8;
  *(_QWORD *)(a1 + 40) = off_180693460;
  *(_QWORD *)(a1 + 48) = off_180693408;
  *(_QWORD *)(a1 + 56) = off_180693440;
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
  *(_DWORD *)(a1 + 1380) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
