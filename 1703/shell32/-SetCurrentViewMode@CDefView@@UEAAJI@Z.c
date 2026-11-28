/*
 * XREFs of ?SetCurrentViewMode@CDefView@@UEAAJI@Z @ 0x1801C7FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDefView::SetCurrentViewMode(CDefView *this, enum FOLDERVIEWMODE a2)
{
  return CDefView::SetViewModeAndIconSize(this, a2, -1);
}
