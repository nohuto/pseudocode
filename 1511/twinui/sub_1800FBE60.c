/*
 * XREFs of sub_1800FBE60 @ 0x1800FBE60
 * Callers:
 *     sub_1800FBDC0 @ 0x1800FBDC0 (sub_1800FBDC0.c)
 *     sub_1800FCD80 @ 0x1800FCD80 (sub_1800FCD80.c)
 * Callees:
 *     sub_1800FBE90 @ 0x1800FBE90 (sub_1800FBE90.c)
 */

__int64 __fastcall sub_1800FBE60(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800FBE90(v1);
  }
  return result;
}
