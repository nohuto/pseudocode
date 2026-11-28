/*
 * XREFs of ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180354E0C
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1803536A0 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180354E0C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ILCombine @ 0x1800E1830 (ILCombine.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x180353528 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180354E0C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHGetRecycleBinFolderIDList @ 0x1803C1750 (SHGetRecycleBinFolderIDList.c)
 */

__int64 __fastcall CBitBucketViewCB::_HandleFSNotify(
        CBitBucketViewCB *this,
        LONG a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  unsigned int v7; // ebp
  const WCHAR *FileNameW; // rax
  int v9; // edx
  int v10; // edx
  ITEMIDLIST *v11; // rcx
  struct _ITEMID_CHILD *v13; // rax
  ITEMIDLIST *v14; // rdi
  LPITEMIDLIST v15; // rax
  LPITEMIDLIST v16; // rbx
  LPCITEMIDLIST pidl1; // [rsp+28h] [rbp-250h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( !ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 10) + 88LL), a3, 0)
    && (!a4 || ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 10) + 88LL), (LPCITEMIDLIST)a4, 0)) )
  {
    v7 = 1;
    if ( a2 == 4096 )
    {
      SHChangeNotify(4096, 0, *(LPCVOID *)(*((_QWORD *)this + 10) + 88LL), 0LL);
      return v7;
    }
    if ( !SHGetPathFromIDListEx(a3, pszPath, 0x104u, 2) )
      return v7;
    FileNameW = PathFindFileNameW(pszPath);
    if ( StrCmpNICW(FileNameW, L"$R", 2) )
      return v7;
    if ( a2 == 1 )
      goto LABEL_14;
    if ( a2 != 2 )
    {
      v9 = 8;
      if ( a2 == 4 )
      {
LABEL_22:
        if ( a4 )
        {
          if ( a2 == 4 )
            v9 = 2;
          return (unsigned int)CBitBucketViewCB::_HandleFSNotify(this, v9, a4, 0LL);
        }
        goto LABEL_26;
      }
      if ( a2 != 8 )
      {
        if ( a2 != 16 )
        {
          if ( a2 != 0x20000 )
            return v7;
LABEL_14:
          if ( (int)SHGetRecycleBinFolderIDList(*((_QWORD *)this + 12), pszPath, &pidl1) < 0 )
            return v7;
          if ( ILIsParent(pidl1, a3, 1) )
          {
            v10 = 16;
            if ( a2 == 1 )
              v10 = 4;
            v7 = CBitBucketViewCB::_HandleFSNotify(this, v10, (const struct _ITEMIDLIST_ABSOLUTE *)a3, 0LL);
          }
          v11 = (ITEMIDLIST *)pidl1;
LABEL_20:
          CoTaskMemFree(v11);
          return v7;
        }
        goto LABEL_22;
      }
    }
LABEL_26:
    v13 = CBitBucket::PathToIDList(*((LPCITEMIDLIST **)this + 10), pszPath);
    v14 = (ITEMIDLIST *)v13;
    if ( !v13 )
      return v7;
    v15 = ILCombine(*(LPCITEMIDLIST *)(*((_QWORD *)this + 10) + 88LL), (LPCITEMIDLIST)v13);
    v16 = v15;
    if ( v15 )
    {
      SHChangeNotify(a2, 0, v15, 0LL);
      CoTaskMemFree(v16);
    }
    v11 = v14;
    goto LABEL_20;
  }
  return 0LL;
}
