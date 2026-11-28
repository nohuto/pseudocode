/*
 * XREFs of ?SetCurrentViewMode@CDefView@@UEAAJI@Z @ 0x1802AFAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetCurrentViewMode(CDefView *this, enum FOLDERVIEWMODE a2)
{
  return CDefView::SetViewModeAndIconSize(this, a2, -1);
}
