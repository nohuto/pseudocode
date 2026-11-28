/*
 * XREFs of sub_1801E0FE8 @ 0x1801E0FE8
 * Callers:
 *     sub_18004C464 @ 0x18004C464 (sub_18004C464.c)
 *     sub_1803851A0 @ 0x1803851A0 (sub_1803851A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E0FE8(__int64 *a1, __int64 *a2)
{
  unsigned __int64 v2; // r8

  v2 = a2[1];
  if ( v2 == -1LL )
  {
    if ( *a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(*a2 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return sub_1800C5A78(a1, *a2, v2);
}
