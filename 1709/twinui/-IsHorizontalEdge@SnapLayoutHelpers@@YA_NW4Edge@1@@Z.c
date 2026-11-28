/*
 * XREFs of ?IsHorizontalEdge@SnapLayoutHelpers@@YA_NW4Edge@1@@Z @ 0x1803F1C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::IsHorizontalEdge(SnapLayoutHelpers::Edge edge)
{
  bool result; // al

  result = 1;
  if ( edge != Telemetry )
    return edge == 4;
  return result;
}
