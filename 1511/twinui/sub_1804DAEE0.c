/*
 * XREFs of sub_1804DAEE0 @ 0x1804DAEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D8584 @ 0x1804D8584 (sub_1804D8584.c)
 */

__int64 __fastcall sub_1804DAEE0(int a1, HWND a2)
{
  int v2; // ebx

  v2 = sub_1804D8584(a1 + 16, a2);
  if ( v2 >= 0 && (unsigned int)WinSqmIsOptedIn() )
    WinSqmIncrementDWORD(0LL, 11241LL, 1LL);
  return (unsigned int)v2;
}
