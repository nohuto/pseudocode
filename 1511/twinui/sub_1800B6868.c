/*
 * XREFs of sub_1800B6868 @ 0x1800B6868
 * Callers:
 *     sub_1800B6720 @ 0x1800B6720 (sub_1800B6720.c)
 *     sub_1801EC44C @ 0x1801EC44C (sub_1801EC44C.c)
 *     sub_180217108 @ 0x180217108 (sub_180217108.c)
 *     sub_180226068 @ 0x180226068 (sub_180226068.c)
 * Callees:
 *     sub_1800B69E4 @ 0x1800B69E4 (sub_1800B69E4.c)
 */

__int64 __fastcall sub_1800B6868(__int64 a1)
{
  sub_1800B69E4();
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)a1 = &off_1805F0980;
  *(_QWORD *)(a1 + 8) = &off_1805F08F0;
  *(_QWORD *)(a1 + 16) = &off_1805F08B0;
  *(_QWORD *)(a1 + 24) = &off_1805F0860;
  *(_QWORD *)(a1 + 32) = &off_1805F0818;
  *(_QWORD *)(a1 + 88) = &off_1805F07E0;
  *(_QWORD *)(a1 + 96) = &off_1805F07A8;
  *(_QWORD *)(a1 + 104) = &off_1805F0770;
  *(_QWORD *)(a1 + 112) = &off_1805F0720;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  return a1;
}
