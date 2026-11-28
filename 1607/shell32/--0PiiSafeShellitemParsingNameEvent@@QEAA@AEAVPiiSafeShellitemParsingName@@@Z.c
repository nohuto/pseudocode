/*
 * XREFs of ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x18027E084
 * Callers:
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18028561C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042C5F4 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 * Callees:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x180052498 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ.c)
 */

PiiSafeShellitemParsingNameEvent *__fastcall PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent(
        PiiSafeShellitemParsingNameEvent *this,
        LPCWSTR *a2)
{
  *(_WORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 12) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  PiiSafeShellitemParsingName::EnsurePiiSafe(a2);
  *((_BYTE *)this + 1) = *((_BYTE *)a2 + 9);
  return this;
}
