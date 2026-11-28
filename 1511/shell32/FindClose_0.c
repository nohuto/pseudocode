/*
 * XREFs of FindClose_0 @ 0x180166D6A
 * Callers:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18055D57C (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x18055D790 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindClose_0(HANDLE hFindFile)
{
  return FindClose(hFindFile);
}
