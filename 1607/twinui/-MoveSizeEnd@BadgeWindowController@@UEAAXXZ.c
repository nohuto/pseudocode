/*
 * XREFs of ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ @ 0x180356790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindowController::MoveSizeEnd(BadgeWindowController *this)
{
  *((_BYTE *)this + 48) = 0;
  BadgeWindowController::ReevaluateTargetView(this);
}
