/*
 * XREFs of sub_1805609E0 @ 0x1805609E0
 * Callers:
 *     sub_180203A3C @ 0x180203A3C (sub_180203A3C.c)
 *     sub_1805360C0 @ 0x1805360C0 (sub_1805360C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805609E0(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( a2[1] != a1[1] )
    return 2LL;
  if ( a2[3] != a1[3] )
    return 2LL;
  if ( a2[2] != a1[2] )
    return 2LL;
  result = 3LL;
  if ( *a2 >= *a1 )
    return 2LL;
  return result;
}
