/*
 * XREFs of sub_180017FC0 @ 0x180017FC0
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_18001B760 @ 0x18001B760 (sub_18001B760.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180017FC0(__int64 a1, int a2, tagRECT *a3)
{
  BOOL result; // eax
  const RECT *v7; // rdx

  result = SetRectEmpty(a3);
  if ( !a2 )
  {
    v7 = (const RECT *)(a1 + 104);
    return CopyRect(a3, v7);
  }
  if ( a2 == 1 )
  {
    v7 = (const RECT *)(a1 + 120);
    return CopyRect(a3, v7);
  }
  return result;
}
