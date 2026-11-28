/*
 * XREFs of ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18048D5A0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     ILCombine @ 0x1800564E0 (ILCombine.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180487FB0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180488054 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x18048CD30 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18048D9E0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x18048DFC8 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::Item(struct CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  __int64 v6; // rdx
  int ParentFolder; // ebx
  __int64 v8; // rax
  CFolder *v9; // rcx
  struct CFolder *v10; // rbp
  const struct _ITEMID_CHILD *v11; // rax
  struct CFolder *v12; // rcx
  const ITEMIDLIST *v13; // rbp
  const struct _ITEMID_CHILD *ID; // rax
  LPCITEMIDLIST *v15; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v16; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v17; // rbp
  struct CFolder *v18; // rcx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  ParentFolder = CFolderItems::_SecurityCheck((CFolderItems *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  if ( *(_WORD *)v6 == 16396 )
  {
    v8 = *(_QWORD *)(v6 + 8);
    if ( v8 )
    {
      *(_OWORD *)v6 = *(_OWORD *)v8;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v8 + 16);
    }
  }
  switch ( *(_WORD *)v6 )
  {
    case 2:
      *(_DWORD *)(v6 + 8) = *(__int16 *)(v6 + 8);
LABEL_25:
      if ( !(unsigned int)CFolderItems::_EnsureItem(
                            (CFolderItems *)this,
                            *(_DWORD *)(v6 + 8),
                            (struct _ITEMID_CHILD **)&pidl) )
      {
        v18 = this[10];
        if ( v18 )
          ParentFolder = CFolderItem_Create(v18, (const struct _ITEMID_CHILD *)pidl, a3);
        else
          ParentFolder = -2147418113;
        goto LABEL_29;
      }
      goto LABEL_30;
    case 3:
      goto LABEL_25;
    case 8:
      v12 = this[10];
      if ( v12 )
      {
        ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, LPCITEMIDLIST *, _QWORD))(**((_QWORD **)v12 + 13) + 24LL))(
                         *((_QWORD *)v12 + 13),
                         0LL,
                         0LL,
                         *(_QWORD *)(v6 + 8),
                         0LL,
                         &pidl,
                         0LL);
        if ( ParentFolder >= 0 )
        {
          v13 = pidl;
          ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
          v15 = (LPCITEMIDLIST *)this[10];
          if ( ID == (const struct _ITEMID_CHILD *)v13 )
          {
            ParentFolder = CFolderItem_Create((struct CFolder *)v15, ID, a3);
          }
          else
          {
            v16 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(v15[16], v13);
            v17 = v16;
            if ( v16 )
            {
              CFolderItem_CreateFromIDList(*((HWND *)this[10] + 18), v16, a3);
              CoTaskMemFree(v17);
            }
            else
            {
              ParentFolder = -2147024882;
            }
          }
          CoTaskMemFree((LPVOID)pidl);
        }
        goto LABEL_29;
      }
LABEL_30:
      *a3 = 0LL;
      return 1;
  }
  if ( *(_WORD *)v6 != 10 )
    return 2147500033LL;
  v9 = this[10];
  if ( !v9 )
    goto LABEL_30;
  ParentFolder = CFolder::get_ParentFolder(v9, (struct Folder **)&pidl);
  if ( ParentFolder >= 0 )
  {
    v10 = (struct CFolder *)pidl;
    if ( pidl )
    {
      v11 = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this[10] + 16));
      ParentFolder = CFolderItem_Create(v10, v11, a3);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
LABEL_29:
  if ( ParentFolder )
    goto LABEL_30;
  return (unsigned int)ParentFolder;
}
