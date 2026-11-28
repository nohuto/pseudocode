/*
 * XREFs of sub_180030C98 @ 0x180030C98
 * Callers:
 *     sub_180030BE0 @ 0x180030BE0 (sub_180030BE0.c)
 *     sub_180030CD0 @ 0x180030CD0 (sub_180030CD0.c)
 *     sub_180032E30 @ 0x180032E30 (sub_180032E30.c)
 * Callees:
 *     sub_180030B78 @ 0x180030B78 (sub_180030B78.c)
 *     sub_180032C5C @ 0x180032C5C (sub_180032C5C.c)
 */

BOOL __fastcall sub_180030C98(__int64 a1)
{
  BOOL result; // eax

  if ( *(_DWORD *)(a1 + 36) != 3 )
  {
    sub_180032C5C(a1 + 16);
    *(_DWORD *)(a1 + 36) = 3;
    return sub_180030B78(a1);
  }
  return result;
}
