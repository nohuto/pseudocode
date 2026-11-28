/*
 * XREFs of ?_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18042636C
 * Callers:
 *     ?_GetBasicColumnStringByColNumber@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1804262E8 (-_GetBasicColumnStringByColNumber@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindDataFromIDFolder@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180425B0C (-_FindDataFromIDFolder@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagWIN32_FIND_DATA.c)
 *     ?_GetItemType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427ED0 (-_GetItemType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAUtagPROPVARIANT@@@Z @ 0x180428AB8 (-_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@.c)
 *     ?_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042A160 (-_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z @ 0x18045FF2C (-GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetBasicColumnValue(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  const ITEMIDLIST *v8; // r10
  DWORD pid; // r8d
  int DateModifiedFromPIDL; // edi
  __int64 v11; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // eax
  FILETIME *v19; // rcx
  __int64 v20; // rax
  LONG cb; // eax
  FILETIME pftIn; // [rsp+30h] [rbp-2B8h] BYREF
  _BYTE v24[4]; // [rsp+40h] [rbp-2A8h] BYREF
  char v25; // [rsp+44h] [rbp-2A4h] BYREF
  char v26; // [rsp+4Ch] [rbp-29Ch] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v8 = CFSFolder::_IsValidID(this, a2);
  if ( !v8 )
    return (unsigned int)-2147024809;
  pid = a3->pid;
  DateModifiedFromPIDL = 0;
  if ( pid == 10 )
  {
    v11 = *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
    if ( *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
      v11 = *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
    if ( !v11 )
      return (unsigned int)CFSFolder::_GetNormalDisplayNameAsPropVariant(this, a2, 1LL);
  }
  if ( pid == 12 )
  {
    v13 = *(_QWORD *)&PKEY_Size.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
    if ( *(_QWORD *)&PKEY_Size.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
      v13 = *(_QWORD *)PKEY_Size.fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
    if ( !v13 )
      return (unsigned int)CFSFolder::_GetSize(this, a2, (const struct IDFOLDER *)v8, a4);
  }
  if ( pid == 11 )
  {
    v14 = *(_QWORD *)&PKEY_ItemType.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
    if ( *(_QWORD *)&PKEY_ItemType.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
      v14 = *(_QWORD *)PKEY_ItemType.fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
    if ( !v14 )
      return (unsigned int)CFSFolder::_GetItemType(this, a2, (const struct IDFOLDER *)v8, a4);
  }
  if ( pid != 14 )
    goto LABEL_30;
  v15 = *(_QWORD *)&PKEY_DateModified.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
  if ( *(_QWORD *)&PKEY_DateModified.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
    v15 = *(_QWORD *)PKEY_DateModified.fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
  if ( v15 )
  {
LABEL_30:
    if ( pid == 15 )
    {
      v16 = *(_QWORD *)&PKEY_DateCreated.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
      if ( *(_QWORD *)&PKEY_DateCreated.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
        v16 = *(_QWORD *)PKEY_DateCreated.fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
      if ( !v16 )
        goto LABEL_31;
    }
    if ( pid != 16 )
      goto LABEL_40;
    v17 = *(_QWORD *)&PKEY_DateAccessed.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
    if ( *(_QWORD *)&PKEY_DateAccessed.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
      v17 = *(_QWORD *)PKEY_DateAccessed.fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
    if ( v17 )
    {
LABEL_40:
      if ( pid != 13 )
        return (unsigned int)-2147467259;
      v20 = *(_QWORD *)&PKEY_FileAttributes.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
      if ( *(_QWORD *)&PKEY_FileAttributes.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
        v20 = *(_QWORD *)PKEY_FileAttributes.fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
      if ( v20 )
      {
        return (unsigned int)-2147467259;
      }
      else
      {
        cb = v8[4].mkid.cb;
        a4->vt = 19;
        a4->lVal = cb;
      }
    }
    else
    {
LABEL_31:
      if ( (int)CFSFolder::_FindDataFromIDFolder(
                  this,
                  a2,
                  (const struct IDFOLDER *)v8,
                  (struct tagWIN32_FIND_DATA_EX *)v24) >= 0 )
      {
        v18 = operator==((__int64)&PKEY_DateCreated, (__int64)a3);
        v19 = (FILETIME *)&v25;
        if ( !v18 )
          v19 = (FILETIME *)&v26;
        pftIn = *v19;
        return (unsigned int)InitPropVariantFromFileTime(&pftIn, a4);
      }
    }
  }
  else
  {
    DateModifiedFromPIDL = GetDateModifiedFromPIDL(a2, (const struct IDFOLDER *)v8, &pftIn);
    if ( DateModifiedFromPIDL >= 0 )
      return (unsigned int)InitPropVariantFromFileTime(&pftIn, a4);
  }
  return (unsigned int)DateModifiedFromPIDL;
}
