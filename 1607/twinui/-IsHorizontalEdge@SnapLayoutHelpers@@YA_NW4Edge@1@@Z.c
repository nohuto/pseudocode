/*
 * XREFs of ?IsHorizontalEdge@SnapLayoutHelpers@@YA_NW4Edge@1@@Z @ 0x180505E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SnapLayoutHelpers::IsHorizontalEdge(int a1)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( a1 != 1 )
    return a1 == 4;
  return result;
}
