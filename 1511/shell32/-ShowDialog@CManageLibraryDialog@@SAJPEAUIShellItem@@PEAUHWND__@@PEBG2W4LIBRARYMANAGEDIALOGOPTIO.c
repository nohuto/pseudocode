/*
 * XREFs of ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x18041A208
 * Callers:
 *     SHShowManageLibraryUI @ 0x1804D0120 (SHShowManageLibraryUI.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D13B0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D7070 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800B9888 (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800D6850 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800D6918 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x1800D8F08 (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x18014B470 (SHFusionDialogBoxParam.c)
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x1804195CC (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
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
  int v11; // eax
  LPARAM v13; // [rsp+30h] [rbp-28h] BYREF

  v9 = OleInitialize(0LL);
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread();
    if ( inited >= 0 )
    {
      inited = CManageLibraryDialog::Create(a1, psz, a4, a5, (struct DirectUI::Element **)&v13);
      if ( inited >= 0 )
      {
        v11 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x876D,
                hWndParent,
                (DLGPROC)CManageLibraryDialog::s_DialogProc,
                v13);
        if ( v11 == 2 )
          inited = 1;
        else
          inited = v11 != 1 ? 0x80004005 : 0;
      }
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  if ( v9 >= 0 )
    OleUninitialize();
  return (unsigned int)inited;
}
