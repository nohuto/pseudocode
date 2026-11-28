/*
 * XREFs of ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x1800DB220
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180068920 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800DC200 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::HasFocusIO(DirectUI::HWNDHost **this)
{
  unsigned int v2; // edx
  HWND Focus; // rbx
  HWND HWND; // rax

  v2 = 1;
  if ( this[8] )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(this[8]);
    return (unsigned int)SHIsChildOrSelf(HWND, Focus) != 0;
  }
  return v2;
}
