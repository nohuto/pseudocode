/*
 * XREFs of WfpAleIsV6Condition @ 0x1C015140C
 * Callers:
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0150E18 (WfpAleDoesEndpointMatchEnumTemplate.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpAleIsV6Condition(_DWORD *a1)
{
  return *a1 == 11 || *a1 == 257;
}
