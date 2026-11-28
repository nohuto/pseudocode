/*
 * XREFs of sub_1804B0E24 @ 0x1804B0E24
 * Callers:
 *     sub_1804B1088 @ 0x1804B1088 (sub_1804B1088.c)
 * Callees:
 *     sub_1804AD064 @ 0x1804AD064 (sub_1804AD064.c)
 */

__int64 __fastcall sub_1804B0E24(__int64 a1)
{
  __int64 result; // rax

  sub_1804AD064(a1);
  *(_QWORD *)a1 = off_180697318;
  *(_QWORD *)(a1 + 48) = off_180697320;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = off_180612C68;
  result = a1;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 156) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_BYTE *)(a1 + 232) = 0;
  return result;
}
