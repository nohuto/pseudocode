/*
 * XREFs of ?IsHorizontalEdge@SnapLayoutHelpers@@YA_NW4Edge@1@@Z @ 0x1804278E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SnapLayoutHelpers::IsHorizontalEdge(SnapLayoutHelpers::Edge edge)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( edge != Telemetry )
    return edge == 4;
  return result;
}
