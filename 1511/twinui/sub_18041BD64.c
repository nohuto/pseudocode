/*
 * XREFs of sub_18041BD64 @ 0x18041BD64
 * Callers:
 *     sub_18040F188 @ 0x18040F188 (sub_18040F188.c)
 *     sub_18040F2CC @ 0x18040F2CC (sub_18040F2CC.c)
 *     sub_18040F548 @ 0x18040F548 (sub_18040F548.c)
 *     sub_18040F68C @ 0x18040F68C (sub_18040F68C.c)
 *     sub_18040F888 @ 0x18040F888 (sub_18040F888.c)
 *     sub_18040F918 @ 0x18040F918 (sub_18040F918.c)
 *     sub_18040FF1C @ 0x18040FF1C (sub_18040FF1C.c)
 *     sub_180413A44 @ 0x180413A44 (sub_180413A44.c)
 *     sub_180421648 @ 0x180421648 (sub_180421648.c)
 * Callees:
 *     sub_18041D950 @ 0x18041D950 (sub_18041D950.c)
 */

__int64 __fastcall sub_18041BD64(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041D950(v1 + 16);
  }
  return result;
}
