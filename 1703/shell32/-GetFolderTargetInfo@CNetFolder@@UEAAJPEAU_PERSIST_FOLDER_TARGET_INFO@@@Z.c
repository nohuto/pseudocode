/*
 * XREFs of ?GetFolderTargetInfo@CNetFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180343650
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1801966D0 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::GetFolderTargetInfo(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _PERSIST_FOLDER_TARGET_INFO *a2)
{
  int v4; // ebx

  memset_0(a2, 0, sizeof(struct _PERSIST_FOLDER_TARGET_INFO));
  if ( *((_DWORD *)this + 26) )
    v4 = SHILClone(this[12], (struct _ITEMIDLIST_RELATIVE **)a2);
  else
    v4 = 0;
  if ( v4 >= 0 )
  {
    a2->csidl = -1;
    a2->dwAttributes = 16;
    CNetFolder::_GetProvider((CNetFolder *)(this - 7), 0LL, (char *)a2->szNetworkProvider);
  }
  return (unsigned int)v4;
}
