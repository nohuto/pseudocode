/*
 * XREFs of ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x18000AE80
 * Callers:
 *     ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x18000B160 (-SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801894EC (SHRegGetUSDWORDW.c)
 */

void __fastcall CTaskbarInvoker::v_Initialize(CTaskbarInvoker *this)
{
  *((_DWORD *)this + 14) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTaskbarHoverDismissPct");
  *((_DWORD *)this + 15) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTaskbarHoverDismissTime");
}
