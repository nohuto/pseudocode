/*
 * XREFs of ?IsVerticalEdge@SnapLayoutHelpers@@YA_NW4Edge@1@@Z @ 0x180427C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::IsVerticalEdge(SnapLayoutHelpers::Edge edge)
{
  return (unsigned int)(edge - 2) <= 1;
}
