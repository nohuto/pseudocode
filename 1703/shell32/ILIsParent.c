/*
 * XREFs of ILIsParent @ 0x180046340
 * Callers:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18011042C (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 */

BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return ILIsParent((void *)pidl1, (void *)pidl2) != 0;
}
