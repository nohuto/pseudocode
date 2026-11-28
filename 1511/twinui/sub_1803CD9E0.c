/*
 * XREFs of sub_1803CD9E0 @ 0x1803CD9E0
 * Callers:
 *     sub_1803CDA20 @ 0x1803CDA20 (sub_1803CDA20.c)
 *     sub_1803CE240 @ 0x1803CE240 (sub_1803CE240.c)
 *     sub_1803CE40C @ 0x1803CE40C (sub_1803CE40C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803CD830 @ 0x1803CD830 (sub_1803CD830.c)
 */

__int64 __fastcall sub_1803CD9E0(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_1803CD830(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
