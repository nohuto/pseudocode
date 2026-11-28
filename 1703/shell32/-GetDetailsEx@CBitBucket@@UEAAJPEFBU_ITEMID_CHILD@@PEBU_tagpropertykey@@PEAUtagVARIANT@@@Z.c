/*
 * XREFs of ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180193470
 * Callers:
 *     ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802BC410 (-GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800FE320 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801E5344 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BDD24 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x1802BDFDC (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802BE04C (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1802BE6A8 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802BEA0C (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall CBitBucket::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT v8; // ebx
  unsigned int v9; // r8d
  DWORD pid; // eax
  __int64 v11; // rdx
  bool v12; // sf
  const unsigned __int16 *FileNameW; // rcx
  __int64 v14; // rcx
  HRESULT inited; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  FILETIME pft; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  pv = 0LL;
  v8 = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)&pv);
  if ( v8 >= 0 )
  {
    pid = a3->pid;
    if ( pid != 2 )
      goto LABEL_14;
    v11 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DeletedFrom;
    if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DeletedFrom )
      v11 = *(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL;
    if ( v11 )
    {
LABEL_14:
      if ( pid == 3 )
      {
        v14 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DateDeleted;
        if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DateDeleted )
          v14 = *(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL;
        if ( !v14 )
        {
          CBitBucket::_GetDeletedFileTime(0LL, a2, &pft);
          inited = InitVariantFromFileTime(&pft, a4);
LABEL_38:
          v8 = inited;
          goto LABEL_41;
        }
      }
      if ( pid == 2 )
      {
        v16 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1 )
          v16 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemFolderNameDisplay.fmtid.Data4;
        if ( !v16 )
        {
          v8 = -2147467259;
          *(_QWORD *)&a4->vt = 0LL;
          a4->llVal = 0LL;
          a4->pRecInfo = 0LL;
          goto LABEL_41;
        }
      }
      if ( pid == 12 )
      {
        v17 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Size.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
          v17 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Size.fmtid.Data4;
        if ( !v17 )
        {
          a4->llVal = CBitBucket::_GetDeletedSize(0LL, a2);
          a4->vt = 21;
          v8 = 0;
          goto LABEL_41;
        }
      }
      if ( pid != 10 )
        goto LABEL_34;
      v18 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
        v18 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
      if ( v18 )
      {
LABEL_34:
        if ( pid != 100 )
          goto LABEL_39;
        v19 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_FileName.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_FileName.fmtid.Data1 )
          v19 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_FileName.fmtid.Data4;
        if ( v19 )
        {
LABEL_39:
          v8 = CBitBucket::_FolderFromIDList(
                 (CBitBucket *)(this - 8),
                 a2,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 (void **)&pft);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(FILETIME, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(**(_QWORD **)&pft + 136LL))(
                   pft,
                   a2,
                   a3,
                   a4);
            (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&pft + 16LL))(pft);
          }
          goto LABEL_41;
        }
        v8 = CBitBucket::_OriginalPath(a2, pszPath, v9);
        if ( v8 >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          goto LABEL_37;
        }
LABEL_41:
        UnInitDeletedItem((struct tagDELETEDITEM *)pv);
        goto LABEL_42;
      }
      v8 = DisplayNameOfW((CControlPanelCategoryFolder *)(this & -(__int64)(this != 8)), a2, 1LL, pszPath, 0x104u);
      v12 = v8 < 0;
    }
    else
    {
      v8 = CBitBucket::_OriginalPath(a2, pszPath, v9);
      if ( v8 >= 0 )
        PathRemoveFileSpecW(pszPath);
      v12 = v8 < 0;
    }
    if ( !v12 )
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
  return (unsigned int)v8;
}
