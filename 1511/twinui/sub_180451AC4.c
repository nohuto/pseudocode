/*
 * XREFs of sub_180451AC4 @ 0x180451AC4
 * Callers:
 *     sub_180450C98 @ 0x180450C98 (sub_180450C98.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 *     sub_180451258 @ 0x180451258 (sub_180451258.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall sub_180451AC4(__int64 a1)
{
  char v2; // al

  v2 = sub_180155C70();
  sub_180451258((_DWORD *)(a1 + 40), 0x10002u, v2 == 0 ? 2 : 0);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_180690938;
  *(_QWORD *)(a1 + 16) = &off_180658348;
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = &off_18068F5F8;
  *(_QWORD *)(a1 + 16) = off_18068F628;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = &off_1806902C8;
  *(_QWORD *)(a1 + 16) = off_1806902F8;
  *(_QWORD *)(a1 + 32) = off_180690338;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 96) = off_18061EB98;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 128) = off_180612C68;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 144) = off_180612C68;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 160) = off_180612C68;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 176) = off_180612C68;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 192) = off_180612C68;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 208) = off_180612C68;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 224) = off_180612C68;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  return a1;
}
