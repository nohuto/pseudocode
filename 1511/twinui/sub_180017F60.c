/*
 * XREFs of sub_180017F60 @ 0x180017F60
 * Callers:
 *     sub_18001B760 @ 0x18001B760 (sub_18001B760.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180017F60(__int64 a1, int a2, tagRECT *a3)
{
  BOOL result; // eax
  const RECT *v7; // rdx

  result = SetRectEmpty(a3);
  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v7 = (const RECT *)(a1 + 88);
  }
  else
  {
    v7 = (const RECT *)(a1 + 72);
  }
  return CopyRect(a3, v7);
}
