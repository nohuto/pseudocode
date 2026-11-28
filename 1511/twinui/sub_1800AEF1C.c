/*
 * XREFs of sub_1800AEF1C @ 0x1800AEF1C
 * Callers:
 *     sub_1800CB198 @ 0x1800CB198 (sub_1800CB198.c)
 *     sub_180140FC4 @ 0x180140FC4 (sub_180140FC4.c)
 *     sub_1801413E4 @ 0x1801413E4 (sub_1801413E4.c)
 *     sub_1803C311C @ 0x1803C311C (sub_1803C311C.c)
 *     sub_1803C74FC @ 0x1803C74FC (sub_1803C74FC.c)
 *     sub_1803C7528 @ 0x1803C7528 (sub_1803C7528.c)
 *     sub_1803C8210 @ 0x1803C8210 (sub_1803C8210.c)
 * Callees:
 *     sub_18013AA20 @ 0x18013AA20 (sub_18013AA20.c)
 *     sub_180140744 @ 0x180140744 (sub_180140744.c)
 */

__int64 *__fastcall sub_1800AEF1C(__int64 a1)
{
  __int64 *result; // rax

  sub_180140744(a1 + 312);
  result = (__int64 *)sub_18013AA20(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800A4E84((__int64 **)(a1 + 8));
  return result;
}
