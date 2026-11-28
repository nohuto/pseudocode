/*
 * XREFs of ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1803AA210
 * Callers:
 *     SHShowManageLibraryUI @ 0x180457790 (SHShowManageLibraryUI.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180458060 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18045AC10 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x180064398 (-InitializeDirectUI@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x1800647D8 (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18008A988 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18008AA40 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     SHFusionDialogBoxParam @ 0x1800F91D8 (SHFusionDialogBoxParam.c)
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x1803A96BC (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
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
