/*
 * XREFs of ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18032F240
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x18003D5A4 (ShellConstructMessageStringW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1800C67D8 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6F7C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800D6610 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     SkipServerSlashes @ 0x1800DE0B8 (SkipServerSlashes.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18021C188 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18021C1F8 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     AssocGetDetailsOfPropKey @ 0x180250090 (AssocGetDetailsOfPropKey.c)
 *     SHGetComputerDisplayName @ 0x1802833C0 (SHGetComputerDisplayName.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803307CC (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180331118 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180331924 (-_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@.c)
 *     ?_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z @ 0x180331BE0 (-_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z.c)
 *     ?_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z @ 0x18033206C (-_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1804FC6DC (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     StealVariantFromPropVariant @ 0x1805608EC (StealVariantFromPropVariant.c)
 */

__int64 __fastcall CNetFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int DetailsOfPropKey; // ebx
  const ITEMIDLIST *v9; // rdx
  const PROPERTYKEY *v10; // r8
  VARIANT *v11; // r9
  const struct IDNETRESOURCE *v12; // r12
  __int64 v13; // rcx
  unsigned int v14; // r9d
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  BOOL IsUNCServerShareW; // eax
  SHORT v22; // ax
  __int64 v23; // rcx
  __int16 v24; // r10
  __int64 v25; // rcx
  CNetFolder *v26; // rcx
  UINT v27; // edx
  __int64 v28; // rcx
  unsigned int v29; // r8d
  WCHAR *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  int Error; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  unsigned int *v41; // r10
  unsigned int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // rcx
  char *v45; // rax
  const unsigned __int16 *v46; // rax
  unsigned __int16 *v47; // rsi
  __int64 v48; // rcx
  unsigned int *v49; // r9
  unsigned int *v50; // r8
  __int64 v51; // rcx
  const struct _tagpropertykey *v52; // rcx
  unsigned int v53; // r10d
  int v54; // eax
  SHORT v55; // ax
  __int64 v56; // rcx
  VARTYPE v57; // r10
  __int64 v59; // rcx
  ULONGLONG v60; // rcx
  int v61; // eax
  LONGLONG QuadPart; // rcx
  int v63; // eax
  char v64; // cl
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // r9d
  LONG v69; // r9d
  BOOL *pfFoundPropKey; // [rsp+20h] [rbp-E0h]
  BOOL v72[2]; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR DirectoryName[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+490h] [rbp+390h] BYREF
  struct _NETRESOURCEW pv[44]; // [rsp+6A0h] [rbp+5A0h] BYREF

  DetailsOfPropKey = -2147467263;
  v12 = CNetFolder::_IsValidID(a2);
  if ( !v12 )
    return (unsigned int)DetailsOfPropKey;
  DetailsOfPropKey = AssocGetDetailsOfPropKey((IShellFolder *)(this & -(__int64)(this != 48)), v9, v10, v11, v72);
  if ( DetailsOfPropKey >= 0 || v72[0] )
    return (unsigned int)DetailsOfPropKey;
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_NetworkResource) )
  {
    DetailsOfPropKey = CNetFolder::_GetNetResource((CNetFolder *)(this - 48), v12, pv, v14);
    if ( DetailsOfPropKey >= 0 )
    {
      DetailsOfPropKey = InitVariantFromBuffer(pv, 0x850u, a4);
      if ( DetailsOfPropKey >= 0 )
      {
        v15 = *(_QWORD **)(a4->llVal + 16);
        v16 = v15[2];
        if ( v16 )
          v15[2] = (char *)v15 + v16 - (_QWORD)pv;
        v17 = v15[3];
        if ( v17 )
          v15[3] = (char *)v15 + v17 - (_QWORD)pv;
        v18 = v15[4];
        if ( v18 )
          v15[4] = (char *)v15 + v18 - (_QWORD)pv;
        v19 = v15[5];
        if ( v19 )
          v15[5] = (char *)v15 + v19 - (_QWORD)pv;
      }
    }
    return (unsigned int)DetailsOfPropKey;
  }
  if ( (unsigned int)operator==(v13, (__int64)&PKEY_Volume_IsRoot) )
  {
    DetailsOfPropKey = DisplayNameOfW(
                         (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                         a2,
                         0x8000LL,
                         pszPath,
                         0x104u);
    if ( DetailsOfPropKey >= 0 )
    {
      IsUNCServerShareW = PathIsUNCServerShareW(pszPath);
      a4->vt = 11;
      if ( IsUNCServerShareW )
        v22 = -1;
      else
        v22 = 0;
      a4->iVal = v22;
    }
    return (unsigned int)DetailsOfPropKey;
  }
  if ( (unsigned int)operator==(v20, (__int64)&PKEY_DescriptionID)
    || (unsigned int)operator==(v23, (__int64)&PKEY_StorageSystemType) )
  {
    memset(&pvar, 0, 20);
    if ( !a2 || *(_WORD *)a2 == v24 || *(_WORD *)a2 < 3u )
      v64 = v24;
    else
      v64 = *((_BYTE *)a2 + 2);
    v65 = (v64 & 0x7F) - 65;
    if ( v65 )
    {
      v66 = v65 - 1;
      if ( v66 )
      {
        v67 = v66 - 1;
        if ( v67 )
        {
          if ( v67 == 4 )
            v68 = 16;
          else
            v68 = 17;
        }
        else
        {
          v68 = 15;
        }
      }
      else
      {
        v68 = 14;
      }
    }
    else
    {
      v68 = 13;
    }
    *(_DWORD *)&pvar.vt = v68;
    if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_DescriptionID) )
    {
      v27 = 20;
      return (unsigned int)InitVariantFromBuffer(&pvar, v27, a4);
    }
    a4->lVal = v69;
    a4->vt = 19;
    return v53;
  }
  if ( (unsigned int)operator==(v25, (__int64)&PKEY_NamespaceCLSID) )
  {
    if ( (unsigned int)CNetFolder::_MapResourceDisplayTypeToCLSID(v26, *((_BYTE *)v12 + 2) & 0xF, (struct _GUID *)&pvar) )
      return (unsigned int)DetailsOfPropKey;
    v27 = 16;
    return (unsigned int)InitVariantFromBuffer(&pvar, v27, a4);
  }
  if ( (unsigned int)operator==((__int64)v26, (__int64)&PKEY_Comment) )
  {
    if ( !CNetFolder::_CopyComment(v12, pszPath, v29) )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_28;
  }
  if ( (unsigned int)operator==(v28, (__int64)&PKEY_ItemNameDisplay)
    || (unsigned int)operator==(v31, (__int64)&PKEY_ParsingPath) )
  {
    v63 = operator==((__int64)a3, (__int64)&PKEY_ItemNameDisplay);
    DetailsOfPropKey = DisplayNameOfW(
                         (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                         a2,
                         v63 != 0 ? 1 : 0x8000,
                         DirectoryName,
                         0x104u);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    v30 = DirectoryName;
    return (unsigned int)InitVariantFromString(v30, a4);
  }
  if ( (unsigned int)operator==(v32, (__int64)&PKEY_Capacity)
    || (unsigned int)operator==(v33, (__int64)&PKEY_FreeSpace)
    || (unsigned int)operator==(v34, (__int64)&PKEY_PercentFull) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare((const WCHAR **)(this - 48), v12, (char *)DirectoryName);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    if ( !GetDiskFreeSpaceExW(DirectoryName, (PULARGE_INTEGER)v72, &TotalNumberOfBytes, (PULARGE_INTEGER)&pvar) )
    {
      DetailsOfPropKey = ResultFromKnownLastError();
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
    }
    if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_PercentFull) )
    {
      if ( TotalNumberOfBytes.QuadPart )
        v60 = 100 * (TotalNumberOfBytes.QuadPart - *(_QWORD *)v72) / TotalNumberOfBytes.QuadPart;
      else
        LODWORD(v60) = 0;
      a4->lVal = v60;
      a4->vt = 19;
    }
    else
    {
      v61 = operator==(v59, (__int64)&PKEY_Capacity);
      QuadPart = *(_QWORD *)v72;
      if ( v61 )
        QuadPart = TotalNumberOfBytes.QuadPart;
      a4->llVal = QuadPart;
      a4->vt = 21;
    }
    return 0;
  }
  if ( (unsigned int)operator==(v35, (__int64)&PKEY_ItemTypeText) )
  {
    LoadStringW(g_hinst, (*((_BYTE *)v12 + 2) & 0xF) + 33008, (LPWSTR)pv, 1024);
    v30 = (WCHAR *)pv;
    return (unsigned int)InitVariantFromString(v30, a4);
  }
  if ( (unsigned int)operator==(v36, (__int64)&PKEY_Volume_FileSystem) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare((const WCHAR **)(this - 48), v12, (char *)pszPath);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    PathCchAddBackslash(pszPath, 0x104uLL);
    if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u) )
      goto LABEL_41;
    Error = ResultFromKnownLastError();
    goto LABEL_40;
  }
  if ( (unsigned int)operator==(v37, (__int64)&PKEY_NetworkProvider) )
  {
    if ( !CNetFolder::_GetProvider((CNetFolder *)(this - 48), v12, (char *)FileSystemNameBuffer) )
      return (unsigned int)DetailsOfPropKey;
LABEL_41:
    v30 = FileSystemNameBuffer;
    return (unsigned int)InitVariantFromString(v30, a4);
  }
  if ( (unsigned int)operator==(v39, (__int64)&PKEY_ItemFolderPathDisplayNarrow) )
  {
    v42 = (unsigned int)v41;
    if ( *(_DWORD *)(this + 136) == 2 )
      v42 = 0x8000;
    Error = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 104), v42, FileSystemNameBuffer, 260, v41);
LABEL_40:
    DetailsOfPropKey = Error;
    if ( Error < 0 )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_41;
  }
  if ( (unsigned int)operator==(v40, (__int64)&PKEY_ItemPathDisplayNarrow) )
  {
    Error = DisplayNameOfW(
              (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
              a2,
              0LL,
              FileSystemNameBuffer,
              0x104u);
    goto LABEL_40;
  }
  if ( !(unsigned int)operator==(v43, (__int64)&PKEY_NetworkPlacesDefaultName) )
  {
    if ( (unsigned int)operator==(v44, (__int64)&PKEY_OfflineStatus) )
    {
      DetailsOfPropKey = DisplayNameOfW(
                           (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                           a2,
                           0x8000LL,
                           DirectoryName,
                           0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v49 = 0LL;
      v50 = (unsigned int *)v72;
      goto LABEL_65;
    }
    if ( (unsigned int)operator==(v48, (__int64)&PKEY_OfflineAvailability) )
    {
      DetailsOfPropKey = DisplayNameOfW(
                           (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                           a2,
                           0x8000LL,
                           DirectoryName,
                           0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v49 = (unsigned int *)v72;
      v50 = 0LL;
LABEL_65:
      DetailsOfPropKey = CCscPropHelper::Query((CCscPropHelper *)(this + 144), DirectoryName, v50, v49);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      a4->vt = 19;
      a4->lVal = v72[0];
      return 0;
    }
    if ( !(unsigned int)operator==(v51, (__int64)&PKEY_Shell_IsDavResource) )
    {
      if ( !CNetFolder::_IsSyncProperty(v52) )
      {
        if ( !(unsigned int)operator==(v56, (__int64)&PKEY_StorageProviderId) )
          return (unsigned int)DetailsOfPropKey;
        v30 = (WCHAR *)L"network";
        return (unsigned int)InitVariantFromString(v30, a4);
      }
      pvar.vt = v57;
      DetailsOfPropKey = CNetFolder::_GetSyncProperty((CNetFolder *)(this - 48), a2, a3, &pvar);
      if ( DetailsOfPropKey >= 0 )
        DetailsOfPropKey = StealVariantFromPropVariant(&pvar);
      PropVariantClear(&pvar);
      return (unsigned int)DetailsOfPropKey;
    }
    v54 = *(_DWORD *)(this + 140);
    a4->vt = 11;
    if ( v54 )
      v55 = -1;
    else
      v55 = v53;
    a4->iVal = v55;
    return v53;
  }
  DetailsOfPropKey = CNetFolder::_GetDisplayName((CNetFolder *)(this - 48), v12, pszPath);
  if ( DetailsOfPropKey < 0 )
    return (unsigned int)DetailsOfPropKey;
  if ( *((char *)v12 + 2) >= 0 )
  {
LABEL_28:
    v30 = pszPath;
    return (unsigned int)InitVariantFromString(v30, a4);
  }
  DetailsOfPropKey = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 104), 0xC000u, FileSystemNameBuffer, 260, 0LL);
  if ( DetailsOfPropKey >= 0 )
  {
    v45 = (char *)SkipServerSlashes(FileSystemNameBuffer);
    LODWORD(pfFoundPropKey) = 260;
    DetailsOfPropKey = SHGetComputerDisplayName(v45, 0LL, 0, DirectoryName, (unsigned __int64)pfFoundPropKey);
    if ( DetailsOfPropKey >= 0 )
    {
      v46 = (const unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 4257LL, DirectoryName, pszPath);
      v47 = (unsigned __int16 *)v46;
      if ( v46 )
      {
        DetailsOfPropKey = InitVariantFromString(v46, a4);
        LocalFree(v47);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)DetailsOfPropKey;
}
