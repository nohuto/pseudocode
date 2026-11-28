/*
 * XREFs of ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x18040FD98
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180410B10 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 */

char __fastcall FileExplorerTelemetry::NavPaneResult<enum FileExplorerTelemetry::FavoritesState,enum FileExplorerTelemetry::ShowAllFoldersState &,enum FileExplorerTelemetry::ShowLibrariesState &,enum FileExplorerTelemetry::ExpandToOpenFolderState &,bool const &,long &,CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> &>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        _DWORD *a4,
        _BYTE *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  wil::TraceLoggingProvider *v11; // rax
  char result; // al
  __int64 v13; // rcx
  char v14; // [rsp+28h] [rbp-20h]

  v11 = FileExplorerTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v11);
  if ( result )
  {
    FileExplorerTelemetry::Instance();
    LOBYTE(v13) = *a5;
    v14 = *a5;
    return FileExplorerTelemetry::NavPaneResult_(v13, *a1, *a2, *a3, *a4, v14, *a6, *a7);
  }
  return result;
}
