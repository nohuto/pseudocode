/*
 * XREFs of SHOpenFolderAndSelectItems @ 0x18026CC60
 * Callers:
 *     SHOpenFolderAndSelectItems @ 0x18026CC60 (SHOpenFolderAndSelectItems.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1802BFB08 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ @ 0x18034F258 (-OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ.c)
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x1803FF5AC (-SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z.c)
 * Callees:
 *     ILRemoveLastID @ 0x180046300 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18026CA04 (-SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHOpenFolderAndSelectItems @ 0x18026CC60 (SHOpenFolderAndSelectItems.c)
 */

HRESULT __stdcall SHOpenFolderAndSelectItems(LPCITEMIDLIST pidlFolder, UINT cidl, LPCITEMIDLIST *apidl, DWORD dwFlags)
{
  __int64 v5; // rbx
  HRESULT FolderView; // edi
  ITEMIDLIST *v8; // rbx
  unsigned int v9; // esi
  LPCITEMIDLIST *v10; // rax
  __int64 v11; // rbp
  LPITEMIDLIST v12; // rdi
  __int64 v13; // rbx
  LPITEMIDLIST ID; // rax
  LPCITEMIDLIST *v16; // [rsp+20h] [rbp-38h]
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-30h] BYREF

  v16 = apidl;
  v5 = cidl;
  if ( cidl )
  {
    FolderView = SHOpenOrGetFolderView(
                   (dwFlags & 2) != 0 ? 8 : 1,
                   (const struct _ITEMIDLIST_ABSOLUTE *)pidlFolder,
                   (const struct _GUID *)apidl,
                   (void **)&pidl);
    if ( FolderView >= 0 )
    {
      v9 = 29;
      if ( (dwFlags & 1) != 0 && (_DWORD)v5 == 1 )
        v9 = 31;
      if ( (_DWORD)v5 )
      {
        v10 = v16;
        v11 = v5;
        do
        {
          v12 = pidl;
          v13 = *(_QWORD *)&pidl->mkid.cb;
          ID = ILFindLastID(*v10);
          FolderView = (*(__int64 (__fastcall **)(LPITEMIDLIST, LPITEMIDLIST, _QWORD))(v13 + 112))(v12, ID, v9);
          v9 = 1;
          v10 = ++v16;
          --v11;
        }
        while ( v11 );
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
  else
  {
    FolderView = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidlFolder, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( FolderView >= 0 )
    {
      v8 = pidl;
      ILRemoveLastID(pidl);
      pidl = ILFindLastID(pidlFolder);
      FolderView = SHOpenFolderAndSelectItems(v8, 1u, (LPCITEMIDLIST *)&pidl, dwFlags);
      CoTaskMemFree(v8);
    }
  }
  return FolderView;
}
