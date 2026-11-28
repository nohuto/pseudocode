/*
 * XREFs of sub_180113DA4 @ 0x180113DA4
 * Callers:
 *     sub_180113598 @ 0x180113598 (sub_180113598.c)
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 *     sub_1804DDE94 @ 0x1804DDE94 (sub_1804DDE94.c)
 * Callees:
 *     sub_180145B48 @ 0x180145B48 (sub_180145B48.c)
 */

__int64 __fastcall sub_180113DA4(HSTRING *a1, HSTRING *a2, __int64 a3)
{
  unsigned __int32 v4; // eax
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsConcatString(*a1, *a2, &newString);
  return sub_180145B48(v4, newString, a3);
}
