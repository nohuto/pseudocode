/*
 * XREFs of sub_1803BCAD0 @ 0x1803BCAD0
 * Callers:
 *     sub_1803BD9C0 @ 0x1803BD9C0 (sub_1803BD9C0.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 *__fastcall sub_1803BCAD0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax

  memset(a2, 0, 0x50uLL);
  v4 = *(_QWORD *)(a1 + 48);
  a2[6] = 0LL;
  a2[5] = v4;
  return sub_180396894(a2 + 7, *(_QWORD *)(a1 + 352));
}
