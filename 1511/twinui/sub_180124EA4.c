/*
 * XREFs of sub_180124EA4 @ 0x180124EA4
 * Callers:
 *     sub_180124C78 @ 0x180124C78 (sub_180124C78.c)
 *     sub_180124D3C @ 0x180124D3C (sub_180124D3C.c)
 *     sub_18013F4B0 @ 0x18013F4B0 (sub_18013F4B0.c)
 *     sub_18013F578 @ 0x18013F578 (sub_18013F578.c)
 * Callees:
 *     sub_1800CF780 @ 0x1800CF780 (sub_1800CF780.c)
 */

__int64 __fastcall sub_180124EA4(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800CF780(v1);
  }
  return result;
}
