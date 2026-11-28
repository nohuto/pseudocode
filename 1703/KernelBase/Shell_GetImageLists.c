/*
 * XREFs of Shell_GetImageLists @ 0x1800E24D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  if ( phiml )
    *phiml = 0LL;
  if ( phimlSmall )
    *phimlSmall = 0LL;
  return 0;
}
