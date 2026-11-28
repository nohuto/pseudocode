/*
 * XREFs of sub_1800A399C @ 0x1800A399C
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18001AE90 @ 0x18001AE90 (sub_18001AE90.c)
 *     sub_18001FC84 @ 0x18001FC84 (sub_18001FC84.c)
 *     sub_18001FD54 @ 0x18001FD54 (sub_18001FD54.c)
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 *     sub_180044968 @ 0x180044968 (sub_180044968.c)
 *     sub_1800C6724 @ 0x1800C6724 (sub_1800C6724.c)
 *     sub_1800CB348 @ 0x1800CB348 (sub_1800CB348.c)
 *     sub_1800D15FC @ 0x1800D15FC (sub_1800D15FC.c)
 *     sub_1801010EC @ 0x1801010EC (sub_1801010EC.c)
 *     sub_18010F844 @ 0x18010F844 (sub_18010F844.c)
 *     sub_180119C54 @ 0x180119C54 (sub_180119C54.c)
 *     sub_1801E5530 @ 0x1801E5530 (sub_1801E5530.c)
 *     sub_1801E55F0 @ 0x1801E55F0 (sub_1801E55F0.c)
 *     sub_1801E56B0 @ 0x1801E56B0 (sub_1801E56B0.c)
 *     sub_1801E5770 @ 0x1801E5770 (sub_1801E5770.c)
 *     sub_180290368 @ 0x180290368 (sub_180290368.c)
 *     sub_18029A248 @ 0x18029A248 (sub_18029A248.c)
 *     sub_18029A308 @ 0x18029A308 (sub_18029A308.c)
 *     sub_18029A3C8 @ 0x18029A3C8 (sub_18029A3C8.c)
 *     sub_18029A488 @ 0x18029A488 (sub_18029A488.c)
 *     sub_18029A548 @ 0x18029A548 (sub_18029A548.c)
 *     sub_18029A608 @ 0x18029A608 (sub_18029A608.c)
 *     sub_18029A6C8 @ 0x18029A6C8 (sub_18029A6C8.c)
 *     sub_18029A788 @ 0x18029A788 (sub_18029A788.c)
 *     sub_18029A848 @ 0x18029A848 (sub_18029A848.c)
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 *     sub_1803CB510 @ 0x1803CB510 (sub_1803CB510.c)
 *     sub_1803D4054 @ 0x1803D4054 (sub_1803D4054.c)
 *     sub_1803D40A8 @ 0x1803D40A8 (sub_1803D40A8.c)
 *     sub_1803DC790 @ 0x1803DC790 (sub_1803DC790.c)
 *     sub_1803DCE90 @ 0x1803DCE90 (sub_1803DCE90.c)
 *     sub_1803E05A8 @ 0x1803E05A8 (sub_1803E05A8.c)
 *     sub_1803E0668 @ 0x1803E0668 (sub_1803E0668.c)
 *     sub_1803E0728 @ 0x1803E0728 (sub_1803E0728.c)
 *     sub_1803E07E8 @ 0x1803E07E8 (sub_1803E07E8.c)
 *     sub_1803E08A8 @ 0x1803E08A8 (sub_1803E08A8.c)
 *     sub_1803E0968 @ 0x1803E0968 (sub_1803E0968.c)
 *     sub_18043CF74 @ 0x18043CF74 (sub_18043CF74.c)
 *     sub_18043D044 @ 0x18043D044 (sub_18043D044.c)
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 *     sub_18049155C @ 0x18049155C (sub_18049155C.c)
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 *     sub_1804E7CE0 @ 0x1804E7CE0 (sub_1804E7CE0.c)
 *     sub_1804F42F8 @ 0x1804F42F8 (sub_1804F42F8.c)
 *     sub_1804F9A80 @ 0x1804F9A80 (sub_1804F9A80.c)
 *     sub_1804FADB0 @ 0x1804FADB0 (sub_1804FADB0.c)
 *     sub_180519F80 @ 0x180519F80 (sub_180519F80.c)
 *     sub_180522944 @ 0x180522944 (sub_180522944.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800A399C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rcx
  __int64 result; // rax

  v3 = a1 + 56;
  *(_QWORD *)a1 = &off_1805EF1B8;
  *(_QWORD *)(a1 + 40) = a1 + 104;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v5 = (_QWORD *)(a1 + 144);
  *(_QWORD *)(v3 + 40) = a2;
  *(_DWORD *)v3 = 0;
  *(_BYTE *)(v3 + 4) = 0;
  *(_QWORD *)(v3 + 56) = a3;
  *(_BYTE *)(v3 + 72) = 0;
  *(_DWORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_QWORD *)(v3 + 80) = 1LL;
  v5[18] = 0LL;
  v5[19] = 0LL;
  memset(v5, 0, 0x90uLL);
  *(_QWORD *)(v3 + 248) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 312) = 0LL;
  return result;
}
