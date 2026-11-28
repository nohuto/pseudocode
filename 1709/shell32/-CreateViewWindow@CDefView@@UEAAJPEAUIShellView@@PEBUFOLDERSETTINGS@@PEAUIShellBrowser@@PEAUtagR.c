/*
 * XREFs of ?CreateViewWindow@CDefView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801BFAE0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1801BFA30 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 */

__int64 __fastcall CDefView::CreateViewWindow(
        CDefView *this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  int v10; // ebx
  _SV2CVW2_PARAMS v12; // [rsp+20h] [rbp-48h] BYREF

  memset_0(&v12, 0, sizeof(v12));
  v12.prcView = a5;
  v12.cbSize = 56;
  v12.psvPrev = a2;
  v12.pfs = a3;
  v12.psbOwner = a4;
  v10 = CDefView::CreateViewWindow2(this, &v12);
  *a6 = v12.hwndView;
  if ( v10 >= 0 && (unsigned int)IsAppCompatModeEnabled(3LL) )
    return 0;
  return (unsigned int)v10;
}
