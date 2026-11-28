/*
 * XREFs of sub_1800B6720 @ 0x1800B6720
 * Callers:
 *     sub_1800B659C @ 0x1800B659C (sub_1800B659C.c)
 * Callees:
 *     sub_1800B6868 @ 0x1800B6868 (sub_1800B6868.c)
 */

__int64 __fastcall sub_1800B6720(__int64 a1)
{
  sub_1800B6868();
  *(_BYTE *)(a1 + 168) = 0;
  *(_QWORD *)a1 = &off_1805F0928;
  *(_QWORD *)(a1 + 8) = &off_1805F08F0;
  *(_QWORD *)(a1 + 16) = &off_1805F08B0;
  *(_QWORD *)(a1 + 24) = &off_1805F0860;
  *(_QWORD *)(a1 + 32) = &off_1805F0818;
  *(_QWORD *)(a1 + 88) = &off_1805F07E0;
  *(_QWORD *)(a1 + 96) = &off_1805F07A8;
  *(_QWORD *)(a1 + 104) = &off_1805F0770;
  *(_QWORD *)(a1 + 112) = &off_1805F0720;
  *(_QWORD *)(a1 + 152) = &off_1805F06E8;
  *(_QWORD *)(a1 + 160) = &off_1805F06B0;
  return a1;
}
