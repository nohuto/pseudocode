/*
 * XREFs of ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180340510
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x180005F44 (ShellConstructMessageStringW.c)
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800E71F4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1801F9F84 (-StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 *     AssocGetDetailsOfPropKey @ 0x1801FA5E0 (AssocGetDetailsOfPropKey.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1802047B0 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     SHGetComputerDisplayName @ 0x1802365E0 (SHGetComputerDisplayName.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180340FC0 (-GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x18034197C (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180342064 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1803428F4 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180342C34 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18034320C (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180343468 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180343778 (-_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@.c)
 *     ?_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z @ 0x180343B9C (-_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180343BF0 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z @ 0x180344048 (-_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetDetailsEx(
        CNetFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int DetailsOfPropKey; // edi
  SHORT v8; // bx
  __int64 v9; // rdx
  const PROPERTYKEY *v10; // r8
  VARIANT *v11; // r9
  const struct IDNETRESOURCE *v12; // r15
  CNetFolder *v13; // r13
  __int64 v14; // rcx
  unsigned int v15; // r9d
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  BOOL IsUNCServerShareW; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  CNetFolder *v25; // rcx
  UINT v26; // edx
  __int64 v27; // rcx
  unsigned int v28; // r8d
  WCHAR *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  unsigned int v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned int v38; // r9d
  int Error; // eax
  __int64 v40; // rcx
  unsigned int v41; // r9d
  __int64 v42; // rcx
  unsigned int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // r9d
  char *v47; // rax
  const unsigned __int16 *v48; // rax
  unsigned __int16 *v49; // r14
  __int64 v50; // rcx
  ULARGE_INTEGER *v51; // r8
  CCscPropHelper *v52; // rcx
  ULARGE_INTEGER *v53; // r9
  __int64 v54; // rcx
  const struct _tagpropertykey *v55; // rcx
  bool v56; // cf
  __int64 v57; // rcx
  int SyncProperty; // eax
  __int64 v59; // rcx
  unsigned int v61; // r9d
  struct tagPROPVARIANT *v62; // r8
  __int64 v63; // rcx
  ULONGLONG v64; // rcx
  int v65; // eax
  LONGLONG QuadPart; // rcx
  bool v67; // zf
  VARTYPE v68; // ax
  int v69; // eax
  char v70; // cl
  int v71; // ecx
  int v72; // ecx
  int v73; // ecx
  int v74; // r9d
  LONG v75; // r9d
  BOOL *pfFoundPropKey; // [rsp+20h] [rbp-E0h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-C0h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+58h] [rbp-A8h] BYREF
  ULARGE_INTEGER v80[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DirectoryName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+490h] [rbp+390h] BYREF
  struct _NETRESOURCEW pv[44]; // [rsp+6A0h] [rbp+5A0h] BYREF

  TotalNumberOfBytes.QuadPart = (ULONGLONG)this;
  DetailsOfPropKey = -2147467263;
  v8 = 0;
  v12 = CNetFolder::_IsValidID(a2);
  if ( !v12 )
    return (unsigned int)DetailsOfPropKey;
  v13 = (CNetFolder *)(v9 - 48);
  *(_QWORD *)&pvar.vt = v9 & -(__int64)(v9 != 48);
  DetailsOfPropKey = AssocGetDetailsOfPropKey(*(IShellFolder **)&pvar.vt, (LPCITEMIDLIST)a2, v10, v11, (BOOL *)v80);
  if ( DetailsOfPropKey >= 0 || v80[0].LowPart )
    return (unsigned int)DetailsOfPropKey;
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_NetworkResource) )
  {
    DetailsOfPropKey = CNetFolder::_GetNetResource(v13, v12, pv, v15);
    if ( DetailsOfPropKey >= 0 )
    {
      DetailsOfPropKey = InitVariantFromBuffer(pv, 0x850u, a4);
      if ( DetailsOfPropKey >= 0 )
      {
        v16 = *(_QWORD **)(a4->llVal + 16);
        v17 = v16[2];
        if ( v17 )
          v16[2] = (char *)v16 + v17 - (_QWORD)pv;
        v18 = v16[3];
        if ( v18 )
          v16[3] = (char *)v16 + v18 - (_QWORD)pv;
        v19 = v16[4];
        if ( v19 )
          v16[4] = (char *)v16 + v19 - (_QWORD)pv;
        v20 = v16[5];
        if ( v20 )
          v16[5] = (char *)v16 + v20 - (_QWORD)pv;
      }
    }
    return (unsigned int)DetailsOfPropKey;
  }
  if ( (unsigned int)operator==(v14, (__int64)&PKEY_Volume_IsRoot) )
  {
    DetailsOfPropKey = DisplayNameOfW(*(CControlPanelCategoryFolder **)&pvar.vt, a2, 0x8000LL, pszPath, 0x104u);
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
  if ( (unsigned int)operator==(v21, (__int64)&PKEY_DescriptionID)
    || (unsigned int)operator==(v23, (__int64)&PKEY_StorageSystemType) )
  {
    memset(&pvar, 0, 20);
    if ( a2 && *(_WORD *)a2 > 2u )
      v70 = *((_BYTE *)a2 + 2);
    else
      v70 = 0;
    v71 = (v70 & 0x7F) - 65;
    if ( v71 )
    {
      v72 = v71 - 1;
      if ( v72 )
      {
        v73 = v72 - 1;
        if ( v73 )
        {
          if ( v73 == 4 )
            v74 = 16;
          else
            v74 = 17;
        }
        else
        {
          v74 = 15;
        }
      }
      else
      {
        v74 = 14;
      }
    }
    else
    {
      v74 = 13;
    }
    *(_DWORD *)&pvar.vt = v74;
    if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_DescriptionID) )
    {
      v26 = 20;
      return (unsigned int)InitVariantFromBuffer(&pvar, v26, a4);
    }
    a4->lVal = v75;
    goto LABEL_110;
  }
  if ( (unsigned int)operator==(v24, (__int64)&PKEY_NamespaceCLSID) )
  {
    if ( (unsigned int)CNetFolder::_MapResourceDisplayTypeToCLSID(v25, *((_BYTE *)v12 + 2) & 0xF, (struct _GUID *)&pvar) )
      return (unsigned int)DetailsOfPropKey;
    v26 = 16;
    return (unsigned int)InitVariantFromBuffer(&pvar, v26, a4);
  }
  if ( (unsigned int)operator==((__int64)v25, (__int64)&PKEY_Comment) )
  {
    if ( !CNetFolder::_CopyComment(v12, pszPath, v28) )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_27;
  }
  if ( (unsigned int)operator==(v27, (__int64)&PKEY_ItemNameDisplay)
    || (unsigned int)operator==(v30, (__int64)&PKEY_ParsingPath) )
  {
    v69 = operator==((__int64)a3, (__int64)&PKEY_ItemNameDisplay);
    DetailsOfPropKey = DisplayNameOfW(
                         *(CControlPanelCategoryFolder **)&pvar.vt,
                         a2,
                         v69 != 0 ? 1 : 0x8000,
                         DirectoryName,
                         0x104u);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    v29 = DirectoryName;
    return (unsigned int)InitVariantFromString(v29, a4);
  }
  if ( (unsigned int)operator==(v31, (__int64)&PKEY_Capacity)
    || (unsigned int)operator==(v32, (__int64)&PKEY_FreeSpace)
    || (unsigned int)operator==(v34, (__int64)&PKEY_PercentFull) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare(v13, v12, DirectoryName, v33);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    if ( !GetDiskFreeSpaceExW(DirectoryName, (PULARGE_INTEGER)&pvar, &TotalNumberOfBytes, v80) )
    {
      DetailsOfPropKey = ResultFromKnownLastError();
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
    }
    if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_PercentFull) )
    {
      v65 = operator==(v63, (__int64)&PKEY_Capacity);
      QuadPart = *(_QWORD *)&pvar.vt;
      v67 = v65 == 0;
      v68 = 21;
      if ( !v67 )
        QuadPart = TotalNumberOfBytes.QuadPart;
      a4->llVal = QuadPart;
      goto LABEL_111;
    }
    if ( TotalNumberOfBytes.QuadPart )
      v64 = 100 * (TotalNumberOfBytes.QuadPart - *(_QWORD *)&pvar.vt) / TotalNumberOfBytes.QuadPart;
    else
      LODWORD(v64) = 0;
    a4->lVal = v64;
LABEL_110:
    v68 = 19;
LABEL_111:
    a4->vt = v68;
    return 0;
  }
  if ( (unsigned int)operator==(v35, (__int64)&PKEY_ItemTypeText) )
  {
    LoadStringW(g_hinst, (*((_BYTE *)v12 + 2) & 0xF) + 33008, (LPWSTR)pv, 1024);
    v29 = (WCHAR *)pv;
    return (unsigned int)InitVariantFromString(v29, a4);
  }
  if ( (unsigned int)operator==(v36, (__int64)&PKEY_Volume_FileSystem) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare(v13, v12, pszPath, v38);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    PathCchAddBackslash(pszPath, 0x104uLL);
    if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u) )
      goto LABEL_40;
    Error = ResultFromKnownLastError();
    goto LABEL_39;
  }
  if ( (unsigned int)operator==(v37, (__int64)&PKEY_NetworkProvider) )
  {
    if ( !CNetFolder::_GetProvider(v13, v12, FileSystemNameBuffer, v41) )
      return (unsigned int)DetailsOfPropKey;
LABEL_40:
    v29 = FileSystemNameBuffer;
    return (unsigned int)InitVariantFromString(v29, a4);
  }
  if ( (unsigned int)operator==(v40, (__int64)&PKEY_ItemFolderPathDisplayNarrow) )
  {
    v43 = 0x8000;
    if ( *(_DWORD *)(TotalNumberOfBytes.QuadPart + 136) != 2 )
      v43 = 0;
    Error = SHGetNameAndFlagsW(
              *(LPCITEMIDLIST *)(TotalNumberOfBytes.QuadPart + 104),
              v43,
              FileSystemNameBuffer,
              0x104u,
              0LL);
LABEL_39:
    DetailsOfPropKey = Error;
    if ( Error < 0 )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_40;
  }
  if ( (unsigned int)operator==(v42, (__int64)&PKEY_ItemPathDisplayNarrow) )
  {
    Error = DisplayNameOfW(*(CControlPanelCategoryFolder **)&pvar.vt, a2, 0LL, FileSystemNameBuffer, 0x104u);
    goto LABEL_39;
  }
  if ( !(unsigned int)operator==(v44, (__int64)&PKEY_NetworkPlacesDefaultName) )
  {
    if ( (unsigned int)operator==(v45, (__int64)&PKEY_OfflineStatus) )
    {
      DetailsOfPropKey = DisplayNameOfW(*(CControlPanelCategoryFolder **)&pvar.vt, a2, 0x8000LL, DirectoryName, 0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v51 = v80;
      v52 = (CCscPropHelper *)(TotalNumberOfBytes.QuadPart + 144);
      v53 = 0LL;
    }
    else
    {
      if ( !(unsigned int)operator==(v50, (__int64)&PKEY_OfflineAvailability) )
      {
        if ( !(unsigned int)operator==(v54, (__int64)&PKEY_Shell_IsDavResource) )
        {
          if ( CNetFolder::_IsSyncProperty(v55) )
          {
            pvar.vt = 0;
            SyncProperty = CNetFolder::_GetSyncProperty(v13, a2, a3, &pvar);
          }
          else
          {
            if ( (unsigned int)operator==(v57, (__int64)&PKEY_StorageProviderId) )
            {
              v29 = (WCHAR *)L"network";
              return (unsigned int)InitVariantFromString(v29, a4);
            }
            if ( !(unsigned int)operator==(v59, (__int64)&PKEY_Security_AllowedEnterpriseDataProtectionIdentities) )
              return (unsigned int)DetailsOfPropKey;
            DetailsOfPropKey = CNetFolder::_GetPathForShare(v13, v12, DirectoryName, v61);
            if ( DetailsOfPropKey < 0 )
              return (unsigned int)DetailsOfPropKey;
            pvar.vt = 0;
            SyncProperty = EdpHelpers::GetEncryptionIdentitiesForNetworkPath((EdpHelpers *)DirectoryName, &pvar.vt, v62);
          }
          DetailsOfPropKey = SyncProperty;
          if ( SyncProperty >= 0 )
            DetailsOfPropKey = StealVariantFromPropVariant(&pvar, a4);
          PropVariantClear(&pvar);
          return (unsigned int)DetailsOfPropKey;
        }
        v56 = *(_DWORD *)(TotalNumberOfBytes.QuadPart + 140) != 0;
        a4->vt = 11;
        a4->iVal = -v56;
        return 0;
      }
      DetailsOfPropKey = DisplayNameOfW(*(CControlPanelCategoryFolder **)&pvar.vt, a2, 0x8000LL, DirectoryName, 0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v53 = v80;
      v52 = (CCscPropHelper *)(TotalNumberOfBytes.QuadPart + 144);
      v51 = 0LL;
    }
    DetailsOfPropKey = CCscPropHelper::Query(v52, DirectoryName, (unsigned int *)v51, (unsigned int *)v53);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    a4->vt = 19;
    a4->lVal = v80[0].LowPart;
    return 0;
  }
  DetailsOfPropKey = CNetFolder::_GetDisplayName(v13, v12, pszPath, v46);
  if ( DetailsOfPropKey < 0 )
    return (unsigned int)DetailsOfPropKey;
  if ( *((char *)v12 + 2) >= 0 )
  {
LABEL_27:
    v29 = pszPath;
    return (unsigned int)InitVariantFromString(v29, a4);
  }
  DetailsOfPropKey = SHGetNameAndFlagsW(
                       *(LPCITEMIDLIST *)(TotalNumberOfBytes.QuadPart + 104),
                       0xC000u,
                       FileSystemNameBuffer,
                       0x104u,
                       0LL);
  if ( DetailsOfPropKey >= 0 )
  {
    v47 = (char *)SkipServerSlashes(FileSystemNameBuffer);
    LODWORD(pfFoundPropKey) = 260;
    DetailsOfPropKey = SHGetComputerDisplayName(v47, 0LL, 0, DirectoryName, (unsigned __int64)pfFoundPropKey);
    if ( DetailsOfPropKey >= 0 )
    {
      v48 = (const unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 4257LL, DirectoryName, pszPath);
      v49 = (unsigned __int16 *)v48;
      if ( v48 )
      {
        DetailsOfPropKey = InitVariantFromString(v48, a4);
        LocalFree(v49);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)DetailsOfPropKey;
}
