/*
 * XREFs of ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x18036C87C
 * Callers:
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x18035E7F0 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x18035FFE0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1803604C0 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x180360560 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z @ 0x18035A6D8 (--$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_SetPauseButtonPausedOrResuming(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(this[19], v2);
  v4 = element_cast<PauseButton>((__int64)Descendent);
  PauseButton::SetState(v4, 2LL);
}
