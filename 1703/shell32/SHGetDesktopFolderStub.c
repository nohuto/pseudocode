/*
 * XREFs of SHGetDesktopFolderStub @ 0x1800C4140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetDesktopFolderStub(IShellFolder **ppshf)
{
  return STORAGE_SHGetDesktopFolderWorker(ppshf);
}
