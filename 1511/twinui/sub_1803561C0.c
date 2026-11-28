/*
 * XREFs of sub_1803561C0 @ 0x1803561C0
 * Callers:
 *     sub_180354BA0 @ 0x180354BA0 (sub_180354BA0.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021B314 @ 0x18021B314 (sub_18021B314.c)
 */

__int64 __fastcall sub_1803561C0(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 260) != a2 )
  {
    v4 = 0LL;
    *(_BYTE *)(a1 + 260) = a2;
    sub_18021B314(&v4, a1, 5 - (a2 != 0), a3, 0LL);
    return sub_1801F49F0(&v4);
  }
  return result;
}
