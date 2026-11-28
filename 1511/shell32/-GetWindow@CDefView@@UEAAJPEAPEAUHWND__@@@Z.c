/*
 * XREFs of ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z @ 0x180087330
 * Callers:
 *     ?SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x180118110 (-SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z @ 0x180177CB0 (-GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetWindow(CDefView *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 79);
  return 0LL;
}
