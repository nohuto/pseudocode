/*
 * XREFs of ?Initialize@CFolderItem@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180534220
 * Callers:
 *     <none>
 * Callees:
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x18013A4A0 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 */

__int64 __fastcall CFolderItem::Initialize(CFolderItem *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v4; // ebx
  const ITEMIDLIST *ID; // rax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 24) )
    return 2147549183LL;
  v4 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v4 >= 0 )
  {
    ID = ILFindLastID(pidl);
    v4 = SHILCloneFirst(ID, (LPITEMIDLIST *)this + 11);
    if ( v4 >= 0 )
    {
      ILRemoveLastID((LPITEMIDLIST)pidl);
      v4 = CFolder_Create2(0LL, (const struct _ITEMIDLIST_RELATIVE *)pidl, 0LL, (struct CFolder **)this + 10);
      if ( v4 >= 0 )
        *((_DWORD *)this + 24) = 1;
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v4;
}
