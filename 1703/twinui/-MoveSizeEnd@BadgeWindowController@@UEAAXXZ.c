/*
 * XREFs of ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ @ 0x180259F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindowController::MoveSizeEnd(BadgeWindowController *this)
{
  this->m_inMoveSizeLoop = 0;
  BadgeWindowController::ReevaluateTargetView(this);
}
