/*
 * XREFs of CloseHandle_0 @ 0x1801A3A88
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1801249F4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18052BCE0 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18052C2C0 (-PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180555D1C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x180556114 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
