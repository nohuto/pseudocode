/*
 * XREFs of ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BE0B4
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1802BC950 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BE0B4 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ILCombine @ 0x1800564E0 (ILCombine.c)
 *     SHGetPathFromIDListEx @ 0x180062B50 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1802BC7E4 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BE0B4 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHGetRecycleBinFolderIDList @ 0x18032DB2C (SHGetRecycleBinFolderIDList.c)
 */

__int64 __fastcall CBitBucketViewCB::_HandleFSNotify(
        CBitBucketViewCB *this,
        LONG a2,
        ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  __int64 v4; // rax
  unsigned int v8; // esi
  int v9; // edi
  const WCHAR *FileNameW; // rax
  LONG v11; // ecx
  int v12; // ebp
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  struct _ITEMID_CHILD *v18; // rcx
  struct _ITEMID_CHILD *v20; // rax
  struct _ITEMID_CHILD *v21; // rdi
  LPITEMIDLIST v22; // rax
  LPITEMIDLIST v23; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  v4 = *((_QWORD *)this + 10);
  pv[0] = a4;
  if ( !ILIsParent(*(char **)(v4 + 88), a3, 0) && (!a4 || ILIsParent(*(char **)(*((_QWORD *)this + 10) + 88LL), a4, 0)) )
  {
    v8 = 1;
    if ( a2 == 4096 )
    {
      SHChangeNotify(4096, 0, *(LPCVOID *)(*((_QWORD *)this + 10) + 88LL), 0LL);
      return v8;
    }
    v9 = 2;
    if ( !SHGetPathFromIDListEx(a3, pszPath, 0x104u, 2) )
      return v8;
    FileNameW = PathFindFileNameW(pszPath);
    if ( StrCmpNICW(FileNameW, L"$R", 2) )
      return v8;
    v11 = a2;
    v12 = 4;
    v13 = v11 - 1;
    if ( !v13 )
      goto LABEL_14;
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 2;
      if ( !v15 )
      {
LABEL_22:
        if ( pv[0] )
        {
          if ( a2 != 4 )
            v9 = 8;
          return (unsigned int)CBitBucketViewCB::_HandleFSNotify(
                                 this,
                                 v9,
                                 (const struct _ITEMIDLIST_ABSOLUTE *)pv[0],
                                 0LL);
        }
        goto LABEL_26;
      }
      v16 = v15 - 4;
      if ( v16 )
      {
        v17 = v16 - 8;
        if ( v17 )
        {
          if ( v17 != 131056 )
            return v8;
LABEL_14:
          if ( (int)SHGetRecycleBinFolderIDList(*((_QWORD *)this + 12), pszPath, pv) < 0 )
            return v8;
          if ( ILIsParent((char *)pv[0], a3, 1) )
          {
            if ( a2 != 1 )
              v12 = 16;
            v8 = CBitBucketViewCB::_HandleFSNotify(this, v12, (const struct _ITEMIDLIST_ABSOLUTE *)a3, 0LL);
          }
          v18 = (struct _ITEMID_CHILD *)pv[0];
LABEL_20:
          CoTaskMemFree(v18);
          return v8;
        }
        goto LABEL_22;
      }
    }
LABEL_26:
    v20 = CBitBucket::PathToIDList(*((LPCITEMIDLIST **)this + 10), pszPath);
    v21 = v20;
    if ( !v20 )
      return v8;
    v22 = ILCombine(*(LPCITEMIDLIST *)(*((_QWORD *)this + 10) + 88LL), (LPCITEMIDLIST)v20);
    v23 = v22;
    if ( v22 )
    {
      SHChangeNotify(a2, 0, v22, 0LL);
      CoTaskMemFree(v23);
    }
    v18 = v21;
    goto LABEL_20;
  }
  return 0LL;
}
