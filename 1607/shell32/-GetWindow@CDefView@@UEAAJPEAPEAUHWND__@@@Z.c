/*
 * XREFs of ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800B6F80
 * Callers:
 *     ?SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x18011DE00 (-SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z @ 0x1801B3060 (-GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetWindow(CDefView *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 79);
  return 0LL;
}
