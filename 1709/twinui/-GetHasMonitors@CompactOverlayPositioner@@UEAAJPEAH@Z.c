/*
 * XREFs of ?GetHasMonitors@CompactOverlayPositioner@@UEAAJPEAH@Z @ 0x1801E56C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompactOverlayPositioner::GetHasMonitors(CompactOverlayPositioner *this, int *hasMonitors)
{
  *hasMonitors = this->gap50 == 0;
  return 0LL;
}
