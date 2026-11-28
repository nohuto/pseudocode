/*
 * XREFs of sub_1805A9BD0 @ 0x1805A9BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_1805A9BD0(_DWORD *a1, _DWORD ***a2)
{
  char result; // al

  if ( a1 == (*a2)[1] )
    return 0;
  result = 1;
  ++**a2[1];
  return result;
}
