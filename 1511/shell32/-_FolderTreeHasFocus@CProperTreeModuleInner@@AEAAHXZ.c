/*
 * XREFs of ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x18012EF84
 * Callers:
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x18012EF60 (-HasFocusIO@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x18040AF50 (-TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::_FolderTreeHasFocus(DirectUI::HWNDHost **this)
{
  unsigned int v1; // edi
  HWND Focus; // rbx
  HWND HWND; // rax

  v1 = 0;
  if ( this[37] )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(this[37]);
    LOBYTE(v1) = (unsigned int)SHIsChildOrSelf(HWND, Focus) == 0;
  }
  return v1;
}
