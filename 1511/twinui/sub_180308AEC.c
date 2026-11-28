/*
 * XREFs of sub_180308AEC @ 0x180308AEC
 * Callers:
 *     sub_18030DAF0 @ 0x18030DAF0 (sub_18030DAF0.c)
 *     sub_1803133C0 @ 0x1803133C0 (sub_1803133C0.c)
 *     sub_18031FE78 @ 0x18031FE78 (sub_18031FE78.c)
 *     sub_18033F940 @ 0x18033F940 (sub_18033F940.c)
 *     sub_1805BFCE0 @ 0x1805BFCE0 (sub_1805BFCE0.c)
 *     sub_1805C4FB8 @ 0x1805C4FB8 (sub_1805C4FB8.c)
 *     sub_1805C56B0 @ 0x1805C56B0 (sub_1805C56B0.c)
 *     sub_1805C5820 @ 0x1805C5820 (sub_1805C5820.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180308AEC(unsigned int *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax

  result = *a1;
  if ( (int)result < (int)*a2 )
    return *a2;
  if ( (int)result > (int)*a3 )
    return *a3;
  return result;
}
