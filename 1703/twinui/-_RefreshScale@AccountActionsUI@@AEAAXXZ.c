/*
 * XREFs of ?_RefreshScale@AccountActionsUI@@AEAAXXZ @ 0x1803E79F4
 * Callers:
 *     ?OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803E72D0 (-OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x1804A9BBC (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountActionsUI::_RefreshScale(AccountActionsUI *this)
{
  HGADGET DisplayNode; // rax
  HGADGET v3; // rax

  CDUIResourceManager::UpdateSheets(&g_AccountActionsDUIResourceManager, DEVICE_SCALE_FACTOR_INVALID, this);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
