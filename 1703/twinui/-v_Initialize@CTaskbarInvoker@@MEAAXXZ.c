/*
 * XREFs of ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x18000A780
 * Callers:
 *     ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x180026540 (-SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18007E584 (SHRegGetUSDWORDW.c)
 */

void __fastcall CTaskbarInvoker::v_Initialize(CTaskbarInvoker *this)
{
  this->_dwHoverDismissPct = SHRegGetUSDWORDW(
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                               L"InvokableTaskbarHoverDismissPct",
                               0xAu);
  this->_dwHoverTimeout = SHRegGetUSDWORDW(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                            L"InvokableTaskbarHoverDismissTime",
                            0x3E8u);
}
