/*
 * XREFs of ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x18043562C
 * Callers:
 *     SHShowManageLibraryUI @ 0x1804D37A0 (SHShowManageLibraryUI.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D4170 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D6CF0 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18008A430 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18008A4F8 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x18008DA7C (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18010BA7C (-InitializeDirectUI@@YAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x180434A6C (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
 */

__int64 __fastcall CManageLibraryDialog::ShowDialog(
        struct IShellItem *a1,
        HWND hWndParent,
        LPCWSTR psz,
        LPCWSTR a4,
        enum LIBRARYMANAGEDIALOGOPTIONS a5)
{
  HRESULT v9; // edi
  signed int inited; // ebx
  DPI_AWARENESS_CONTEXT v11; // rsi
  int v12; // eax
  LPARAM v14; // [rsp+30h] [rbp-28h] BYREF

  v9 = OleInitialize(0LL);
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread();
    if ( inited >= 0 )
    {
      v11 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
      inited = CManageLibraryDialog::Create(a1, psz, a4, a5, (struct DirectUI::Element **)&v14);
      if ( inited >= 0 )
      {
        v12 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x876D,
                hWndParent,
                (DLGPROC)CManageLibraryDialog::s_DialogProc,
                v14);
        if ( v12 == 2 )
          inited = 1;
        else
          inited = v12 != 1 ? 0x80004005 : 0;
      }
      SetThreadDpiAwarenessContext(v11);
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  if ( v9 >= 0 )
    OleUninitialize();
  return (unsigned int)inited;
}
