/*
 * XREFs of SHLoadNonloadedIconOverlayIdentifiers @ 0x1801ED620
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
