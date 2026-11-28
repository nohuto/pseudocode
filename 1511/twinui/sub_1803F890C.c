/*
 * XREFs of sub_1803F890C @ 0x1803F890C
 * Callers:
 *     sub_1803F8688 @ 0x1803F8688 (sub_1803F8688.c)
 *     sub_1803F8810 @ 0x1803F8810 (sub_1803F8810.c)
 *     sub_1803F8B70 @ 0x1803F8B70 (sub_1803F8B70.c)
 * Callees:
 *     sub_1804DDA30 @ 0x1804DDA30 (sub_1804DDA30.c)
 */

__int64 __fastcall sub_1803F890C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804DDA30(v1);
  }
  return result;
}
