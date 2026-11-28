/*
 * XREFs of sub_18021A914 @ 0x18021A914
 * Callers:
 *     sub_18021C450 @ 0x18021C450 (sub_18021C450.c)
 *     sub_180461290 @ 0x180461290 (sub_180461290.c)
 *     sub_18049B27C @ 0x18049B27C (sub_18049B27C.c)
 *     sub_1804AE88C @ 0x1804AE88C (sub_1804AE88C.c)
 *     sub_1804AEA14 @ 0x1804AEA14 (sub_1804AEA14.c)
 *     sub_1804B2274 @ 0x1804B2274 (sub_1804B2274.c)
 *     sub_1804B5BD8 @ 0x1804B5BD8 (sub_1804B5BD8.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1804B85DC @ 0x1804B85DC (sub_1804B85DC.c)
 * Callees:
 *     floorf @ 0x18015A7E6 (floorf.c)
 */

__int64 __fastcall sub_18021A914(int a1)
{
  float ScaleFactor; // xmm0_4

  ScaleFactor = GetScaleFactor();
  return (unsigned int)(int)floorf((float)(ScaleFactor * (float)a1) + 0.5);
}
