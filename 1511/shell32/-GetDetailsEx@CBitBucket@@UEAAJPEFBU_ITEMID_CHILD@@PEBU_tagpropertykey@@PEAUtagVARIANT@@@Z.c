/*
 * XREFs of ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802E7D20
 * Callers:
 *     ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802E8430 (-GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800D6610 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180242B60 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E9E90 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x1802EA18C (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802EA204 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1802EA8DC (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802EAC88 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall CBitBucket::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CBitBucket *v8; // rcx
  HRESULT v9; // esi
  unsigned int v10; // r8d
  DWORD pid; // edx
  __int64 v12; // rax
  bool v13; // sf
  const unsigned __int16 *FileNameW; // rcx
  __int64 v15; // rax
  HRESULT inited; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  FILETIME pft; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  pv = 0LL;
  v9 = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)&pv);
  if ( v9 >= 0 )
  {
    pid = a3->pid;
    if ( pid != 2 )
      goto LABEL_14;
    v12 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DeletedFrom;
    if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DeletedFrom )
      v12 = *(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL;
    if ( v12 )
    {
LABEL_14:
      if ( pid == 3 )
      {
        v15 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DateDeleted;
        if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DateDeleted )
          v15 = *(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL;
        if ( !v15 )
        {
          CBitBucket::_GetDeletedFileTime(v8, a2, &pft);
          inited = InitVariantFromFileTime(&pft, a4);
LABEL_38:
          v9 = inited;
          goto LABEL_41;
        }
      }
      if ( pid == 2 )
      {
        v17 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1 )
          v17 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemFolderNameDisplay.fmtid.Data4;
        if ( !v17 )
        {
          *(_QWORD *)&a4->vt = 0LL;
          v9 = -2147467259;
          a4->llVal = 0LL;
          a4->pRecInfo = 0LL;
          goto LABEL_41;
        }
      }
      if ( pid == 12 )
      {
        v18 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Size.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
          v18 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Size.fmtid.Data4;
        if ( !v18 )
        {
          a4->llVal = CBitBucket::_GetDeletedSize(v8, a2);
          a4->vt = 21;
          v9 = 0;
          goto LABEL_41;
        }
      }
      if ( pid != 10 )
        goto LABEL_34;
      v19 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
        v19 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
      if ( v19 )
      {
LABEL_34:
        if ( pid != 100 )
          goto LABEL_39;
        v20 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_FileName.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_FileName.fmtid.Data1 )
          v20 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_FileName.fmtid.Data4;
        if ( v20 )
        {
LABEL_39:
          v9 = CBitBucket::_FolderFromIDList(
                 (CBitBucket *)(this - 8),
                 a2,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 (void **)&pft);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(FILETIME, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(**(_QWORD **)&pft + 136LL))(
                   pft,
                   a2,
                   a3,
                   a4);
            (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&pft + 16LL))(pft);
          }
          goto LABEL_41;
        }
        v9 = CBitBucket::_OriginalPath(a2, pszPath, v10);
        if ( v9 >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          goto LABEL_37;
        }
LABEL_41:
        UnInitDeletedItem((LPVOID *)pv);
        goto LABEL_42;
      }
      v9 = DisplayNameOfW((CControlPanelCategoryFolder *)(this & -(__int64)(this != 8)), a2, 1LL, pszPath, 0x104u);
      v13 = v9 < 0;
    }
    else
    {
      v9 = CBitBucket::_OriginalPath(a2, pszPath, v10);
      if ( v9 >= 0 )
        PathRemoveFileSpecW(pszPath);
      v13 = v9 < 0;
    }
    if ( !v13 )
    {
      FileNameW = pszPath;
LABEL_37:
      inited = InitVariantFromString(FileNameW, a4);
      goto LABEL_38;
    }
    goto LABEL_41;
  }
LABEL_42:
  CoTaskMemFree(pv);
  return (unsigned int)v9;
}
