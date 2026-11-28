/*
 * XREFs of ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180342C70
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x180010374 (ShellConstructMessageStringW.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1800B4924 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B504C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1800C4244 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800FE320 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1801966D0 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180196738 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1801F8EF4 (-StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 *     AssocGetDetailsOfPropKey @ 0x1801F9550 (AssocGetDetailsOfPropKey.c)
 *     SHGetComputerDisplayName @ 0x180234BE0 (SHGetComputerDisplayName.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180343538 (-GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180343D4C (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344430 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180344D40 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803454FC (-_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@.c)
 *     ?_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z @ 0x18034578C (-_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z.c)
 *     ?_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z @ 0x180345C28 (-_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int DetailsOfPropKey; // edi
  SHORT v8; // bx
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
  __int64 v22; // rcx
  __int64 v23; // rcx
  CNetFolder *v24; // rcx
  UINT v25; // edx
  __int64 v26; // rcx
  unsigned int v27; // r8d
  WCHAR *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int Error; // eax
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // rcx
  char *v42; // rax
  const unsigned __int16 *v43; // rax
  unsigned __int16 *v44; // r14
  __int64 v45; // rcx
  unsigned int *v46; // r9
  unsigned int *v47; // r8
  __int64 v48; // rcx
  const struct _tagpropertykey *v49; // rcx
  bool v50; // cf
  __int64 v51; // rcx
  int SyncProperty; // eax
  __int64 v53; // rcx
  struct tagPROPVARIANT *v55; // r8
  __int64 v56; // rcx
  ULONGLONG v57; // rcx
  int v58; // eax
  LONGLONG QuadPart; // rcx
  bool v60; // zf
  VARTYPE v61; // ax
  int v62; // eax
  char v63; // cl
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // r9d
  LONG v68; // r9d
  BOOL *pfFoundPropKey; // [rsp+20h] [rbp-E0h]
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v72[2]; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR DirectoryName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+490h] [rbp+390h] BYREF
  struct _NETRESOURCEW pv[44]; // [rsp+6A0h] [rbp+5A0h] BYREF

  FreeBytesAvailableToCaller.QuadPart = (ULONGLONG)a2;
  DetailsOfPropKey = -2147467263;
  v8 = 0;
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
                         (const struct _ITEMID_CHILD *)FreeBytesAvailableToCaller.QuadPart,
                         0x8000LL,
                         pszPath,
                         0x104u);
    if ( DetailsOfPropKey >= 0 )
    {
      IsUNCServerShareW = PathIsUNCServerShareW(pszPath);
      a4->vt = 11;
      if ( IsUNCServerShareW )
        v8 = -1;
      a4->iVal = v8;
    }
    return (unsigned int)DetailsOfPropKey;
  }
  if ( (unsigned int)operator==(v20, (__int64)&PKEY_DescriptionID)
    || (unsigned int)operator==(v22, (__int64)&PKEY_StorageSystemType) )
  {
    memset(&pvar, 0, 20);
    if ( FreeBytesAvailableToCaller.QuadPart && *(_WORD *)FreeBytesAvailableToCaller.QuadPart > 2u )
      v63 = *(_BYTE *)(FreeBytesAvailableToCaller.QuadPart + 2);
    else
      v63 = 0;
    v64 = (v63 & 0x7F) - 65;
    if ( v64 )
    {
      v65 = v64 - 1;
      if ( v65 )
      {
        v66 = v65 - 1;
        if ( v66 )
        {
          if ( v66 == 4 )
            v67 = 16;
          else
            v67 = 17;
        }
        else
        {
          v67 = 15;
        }
      }
      else
      {
        v67 = 14;
      }
    }
    else
    {
      v67 = 13;
    }
    *(_DWORD *)&pvar.vt = v67;
    if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_DescriptionID) )
    {
      v25 = 20;
      return (unsigned int)InitVariantFromBuffer(&pvar, v25, a4);
    }
    a4->lVal = v68;
    goto LABEL_110;
  }
  if ( (unsigned int)operator==(v23, (__int64)&PKEY_NamespaceCLSID) )
  {
    if ( (unsigned int)CNetFolder::_MapResourceDisplayTypeToCLSID(v24, *((_BYTE *)v12 + 2) & 0xF, (struct _GUID *)&pvar) )
      return (unsigned int)DetailsOfPropKey;
    v25 = 16;
    return (unsigned int)InitVariantFromBuffer(&pvar, v25, a4);
  }
  if ( (unsigned int)operator==((__int64)v24, (__int64)&PKEY_Comment) )
  {
    if ( !CNetFolder::_CopyComment(v12, pszPath, v27) )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_27;
  }
  if ( (unsigned int)operator==(v26, (__int64)&PKEY_ItemNameDisplay)
    || (unsigned int)operator==(v29, (__int64)&PKEY_ParsingPath) )
  {
    v62 = operator==((__int64)a3, (__int64)&PKEY_ItemNameDisplay);
    DetailsOfPropKey = DisplayNameOfW(
                         (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                         (const struct _ITEMID_CHILD *)FreeBytesAvailableToCaller.QuadPart,
                         v62 != 0 ? 1 : 0x8000,
                         DirectoryName,
                         0x104u);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    v28 = DirectoryName;
    return (unsigned int)InitVariantFromString(v28, a4);
  }
  if ( (unsigned int)operator==(v30, (__int64)&PKEY_Capacity)
    || (unsigned int)operator==(v31, (__int64)&PKEY_FreeSpace)
    || (unsigned int)operator==(v32, (__int64)&PKEY_PercentFull) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare((const WCHAR **)(this - 48), v12, (char *)DirectoryName);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    if ( !GetDiskFreeSpaceExW(DirectoryName, &FreeBytesAvailableToCaller, (PULARGE_INTEGER)v72, (PULARGE_INTEGER)&pvar) )
    {
      DetailsOfPropKey = ResultFromKnownLastError();
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
    }
    if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_PercentFull) )
    {
      v58 = operator==(v56, (__int64)&PKEY_Capacity);
      QuadPart = FreeBytesAvailableToCaller.QuadPart;
      v60 = v58 == 0;
      v61 = 21;
      if ( !v60 )
        QuadPart = *(_QWORD *)v72;
      a4->llVal = QuadPart;
      goto LABEL_111;
    }
    if ( *(_QWORD *)v72 )
      v57 = 100 * (*(_QWORD *)v72 - FreeBytesAvailableToCaller.QuadPart) / *(_QWORD *)v72;
    else
      LODWORD(v57) = 0;
    a4->lVal = v57;
LABEL_110:
    v61 = 19;
LABEL_111:
    a4->vt = v61;
    return 0;
  }
  if ( (unsigned int)operator==(v33, (__int64)&PKEY_ItemTypeText) )
  {
    LoadStringW(g_hinst, (*((_BYTE *)v12 + 2) & 0xF) + 33008, (LPWSTR)pv, 1024);
    v28 = (WCHAR *)pv;
    return (unsigned int)InitVariantFromString(v28, a4);
  }
  if ( (unsigned int)operator==(v34, (__int64)&PKEY_Volume_FileSystem) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare((const WCHAR **)(this - 48), v12, (char *)pszPath);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    PathCchAddBackslash(pszPath, 0x104uLL);
    if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u) )
      goto LABEL_40;
    Error = ResultFromKnownLastError();
    goto LABEL_39;
  }
  if ( (unsigned int)operator==(v35, (__int64)&PKEY_NetworkProvider) )
  {
    if ( !CNetFolder::_GetProvider((CNetFolder *)(this - 48), v12, (char *)FileSystemNameBuffer) )
      return (unsigned int)DetailsOfPropKey;
LABEL_40:
    v28 = FileSystemNameBuffer;
    return (unsigned int)InitVariantFromString(v28, a4);
  }
  if ( (unsigned int)operator==(v37, (__int64)&PKEY_ItemFolderPathDisplayNarrow) )
  {
    v39 = 0x8000;
    if ( *(_DWORD *)(this + 136) != 2 )
      v39 = 0;
    Error = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 104), v39, FileSystemNameBuffer, 260, 0LL);
LABEL_39:
    DetailsOfPropKey = Error;
    if ( Error < 0 )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_40;
  }
  if ( (unsigned int)operator==(v38, (__int64)&PKEY_ItemPathDisplayNarrow) )
  {
    Error = DisplayNameOfW(
              (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
              (const struct _ITEMID_CHILD *)FreeBytesAvailableToCaller.QuadPart,
              0LL,
              FileSystemNameBuffer,
              0x104u);
    goto LABEL_39;
  }
  if ( !(unsigned int)operator==(v40, (__int64)&PKEY_NetworkPlacesDefaultName) )
  {
    if ( (unsigned int)operator==(v41, (__int64)&PKEY_OfflineStatus) )
    {
      DetailsOfPropKey = DisplayNameOfW(
                           (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                           (const struct _ITEMID_CHILD *)FreeBytesAvailableToCaller.QuadPart,
                           0x8000LL,
                           DirectoryName,
                           0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v46 = 0LL;
      v47 = (unsigned int *)v72;
    }
    else
    {
      if ( !(unsigned int)operator==(v45, (__int64)&PKEY_OfflineAvailability) )
      {
        if ( !(unsigned int)operator==(v48, (__int64)&PKEY_Shell_IsDavResource) )
        {
          if ( CNetFolder::_IsSyncProperty(v49) )
          {
            pvar.vt = 0;
            SyncProperty = CNetFolder::_GetSyncProperty(
                             (CNetFolder *)(this - 48),
                             (const struct _ITEMID_CHILD *)FreeBytesAvailableToCaller.QuadPart,
                             a3,
                             &pvar);
          }
          else
          {
            if ( (unsigned int)operator==(v51, (__int64)&PKEY_StorageProviderId) )
            {
              v28 = (WCHAR *)L"network";
              return (unsigned int)InitVariantFromString(v28, a4);
            }
            if ( !(unsigned int)operator==(v53, (__int64)&PKEY_Security_AllowedEnterpriseDataProtectionIdentities) )
              return (unsigned int)DetailsOfPropKey;
            DetailsOfPropKey = CNetFolder::_GetPathForShare((const WCHAR **)(this - 48), v12, (char *)DirectoryName);
            if ( DetailsOfPropKey < 0 )
              return (unsigned int)DetailsOfPropKey;
            pvar.vt = 0;
            SyncProperty = EdpHelpers::GetEncryptionIdentitiesForNetworkPath((EdpHelpers *)DirectoryName, &pvar.vt, v55);
          }
          DetailsOfPropKey = SyncProperty;
          if ( SyncProperty >= 0 )
            DetailsOfPropKey = StealVariantFromPropVariant(&pvar, a4);
          PropVariantClear(&pvar);
          return (unsigned int)DetailsOfPropKey;
        }
        v50 = *(_DWORD *)(this + 140) != 0;
        a4->vt = 11;
        a4->iVal = -v50;
        return 0;
      }
      DetailsOfPropKey = DisplayNameOfW(
                           (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                           (const struct _ITEMID_CHILD *)FreeBytesAvailableToCaller.QuadPart,
                           0x8000LL,
                           DirectoryName,
                           0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v46 = (unsigned int *)v72;
      v47 = 0LL;
    }
    DetailsOfPropKey = CCscPropHelper::Query((CCscPropHelper *)(this + 144), DirectoryName, v47, v46);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    a4->vt = 19;
    a4->lVal = v72[0];
    return 0;
  }
  DetailsOfPropKey = CNetFolder::_GetDisplayName((CNetFolder *)(this - 48), v12, pszPath);
  if ( DetailsOfPropKey < 0 )
    return (unsigned int)DetailsOfPropKey;
  if ( *((char *)v12 + 2) >= 0 )
  {
LABEL_27:
    v28 = pszPath;
    return (unsigned int)InitVariantFromString(v28, a4);
  }
  DetailsOfPropKey = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 104), 0xC000u, FileSystemNameBuffer, 260, 0LL);
  if ( DetailsOfPropKey >= 0 )
  {
    v42 = (char *)SkipServerSlashes(FileSystemNameBuffer);
    LODWORD(pfFoundPropKey) = 260;
    DetailsOfPropKey = SHGetComputerDisplayName(v42, 0LL, 0, DirectoryName, (unsigned __int64)pfFoundPropKey);
    if ( DetailsOfPropKey >= 0 )
    {
      v43 = (const unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 4257LL, DirectoryName, pszPath);
      v44 = (unsigned __int16 *)v43;
      if ( v43 )
      {
        DetailsOfPropKey = InitVariantFromString(v43, a4);
        LocalFree(v44);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)DetailsOfPropKey;
}
