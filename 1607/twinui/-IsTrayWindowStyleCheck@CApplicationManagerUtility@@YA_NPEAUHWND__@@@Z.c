/*
 * XREFs of ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180187A8C
 * Callers:
 *     ?GetRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@_N@Z @ 0x180037394 (-GetRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@_N@Z.c)
 *     ?IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFlags@@@Z @ 0x1800EEEA0 (-IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFl.c)
 *     ShouldWindowBeConsideredForRecovery @ 0x18018796C (ShouldWindowBeConsideredForRecovery.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CApplicationManagerUtility::IsTrayWindowStyleCheck(HWND hWnd, HWND a2)
{
  return (GetWindowLongPtrW(hWnd, -20) & 0x40000) != 0 || (GetWindowLongPtrW(hWnd, -20) & 0x8000080) == 0;
}
