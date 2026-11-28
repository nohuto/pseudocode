/*
 * XREFs of ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18015DDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     IsSelf @ 0x18009319C (IsSelf.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToFolderIDListParent @ 0x180111700 (SHBindToFolderIDListParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x18021B03C (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x18021B774 (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x18021B798 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     ?_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x18021B978 (-_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 *     PathFindCLSIDExtension @ 0x180245F24 (PathFindCLSIDExtension.c)
 */

__int64 __fastcall CFSFolder::GetDisplayNameOf(
        LPCWSTR *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  const struct IDFOLDER *v8; // rax
  _WORD *v9; // rcx
  int NormalDisplayName; // eax
  int Path; // esi
  _WORD *CLSIDExtension; // rax
  bool v13; // sf
  const WCHAR *FileNameW; // rcx
  unsigned int ppidlLast; // [rsp+20h] [rbp-E0h]
  LPCITEMIDLIST v17; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF

  v17 = a2;
  v8 = (const struct IDFOLDER *)CFSFolder::_IsValidID((CFSFolder *)this, (const struct _ITEMIDLIST_RELATIVE *)a2);
  if ( !v8 )
  {
    if ( !(unsigned int)IsSelf(1, &v17) )
      return (unsigned int)-2147024809;
    if ( (a3 & 0xC001) != 0x8000 )
    {
      if ( this[49] && !a3 )
        return (unsigned int)-2147467263;
      Path = CFSFolder::_EnsureItemFolderPathDisplay((CFSFolder *)(this - 6));
      if ( Path < 0 )
        return (unsigned int)Path;
      FileNameW = PathFindFileNameW(this[52]);
      goto LABEL_19;
    }
    Path = CFSFolder::_GetPath((CFSFolder *)(this - 6), psz);
    v13 = Path < 0;
    goto LABEL_17;
  }
  v9 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
  if ( v9 && *v9 )
  {
    Path = (*(__int64 (__fastcall **)(char *, GUID *, IShellFolder **))*(this - 6))(
             (char *)this - 48,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psfRoot);
    if ( Path >= 0 )
    {
      Path = SHBindToFolderIDListParent(psfRoot, a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &v17);
      if ( Path >= 0 )
      {
        Path = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, struct _STRRET *))(*(_QWORD *)ppv + 88LL))(
                 ppv,
                 v17,
                 a3,
                 a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    return (unsigned int)Path;
  }
  if ( (a3 & 0x8000) == 0 )
  {
    NormalDisplayName = CFSFolder::_GetNormalDisplayName(this - 6, a2, a3, 0LL, psz);
LABEL_7:
    Path = NormalDisplayName;
    if ( NormalDisplayName < 0 )
      return (unsigned int)Path;
    goto LABEL_10;
  }
  if ( (a3 & 1) == 0 )
  {
    NormalDisplayName = (*((__int64 (__fastcall **)(char *, const ITEMIDLIST *, WCHAR *, __int64))this[33] + 9))(
                          (char *)this + 264,
                          a2,
                          psz,
                          260LL);
    goto LABEL_7;
  }
  CFSFolder::_CopyName((CFSFolder *)(this - 6), (const struct _ITEMID_CHILD *)a2, v8, psz, ppidlLast);
  Path = 0;
LABEL_10:
  if ( (a3 & 0x4000) != 0 )
  {
    if ( (a3 & 1) != 0 || ((_BYTE)this[61] & 0x20) == 0 )
    {
      CLSIDExtension = (_WORD *)PathFindCLSIDExtension(psz, 0LL);
      if ( CLSIDExtension )
        *CLSIDExtension = 0;
    }
    else
    {
      Path = CFSFolder::_GetHTTPURLForItem((CFSFolder *)(this - 6), (const struct _ITEMID_CHILD *)a2, psz, 0x104u);
    }
  }
  v13 = Path < 0;
LABEL_17:
  if ( !v13 )
  {
    FileNameW = psz;
LABEL_19:
    a4->uType = 0;
    return (unsigned int)SHStrDupW(FileNameW, &a4->pOleStr);
  }
  return (unsigned int)Path;
}
