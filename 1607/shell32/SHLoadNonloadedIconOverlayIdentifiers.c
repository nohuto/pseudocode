/*
 * XREFs of SHLoadNonloadedIconOverlayIdentifiers @ 0x1802A3CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHLoadNonloadedIconOverlayIdentifiers()
{
  SHGlobalCounterIncrement(GLOBALCOUNTER_OVERLAYMANAGER);
  return 0;
}
