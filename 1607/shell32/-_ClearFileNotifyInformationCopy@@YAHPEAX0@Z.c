/*
 * XREFs of ?_ClearFileNotifyInformationCopy@@YAHPEAX0@Z @ 0x18005C1A0
 * Callers:
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1802EA340 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x1802EB05C (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ClearFileNotifyInformationCopy(LPVOID *p, void *pData)
{
  if ( p )
    CoTaskMemFree(p[66]);
  return 1LL;
}
