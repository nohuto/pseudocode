/*
 * XREFs of ?IsPlaceModeCommitAllowed@WindowArrangementView@@UEAA_NXZ @ 0x180468870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WindowArrangementView::IsPlaceModeCommitAllowed(WindowArrangementView *this)
{
  return *(_QWORD *)&this->gap38 != 0LL;
}
