/*
 * XREFs of ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@PEAPEAUIAssociationElement@@@Z @ 0x1800E02B0
 * Callers:
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@K@Z @ 0x1800E0478 (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@K@Z.c)
 * Callees:
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     AssocElemCreateForKey @ 0x18024FF88 (AssocElemCreateForKey.c)
 */

__int64 __fastcall CAssocList::_CreateElement(
        CAssocList *this,
        const struct ASSOCIATIONELEMENT *a2,
        struct IAssociationElement **a3)
{
  ASSOCCLASS ac; // ecx
  unsigned int v6; // r9d
  __int32 v7; // ecx
  __int32 v8; // ecx
  __int32 v9; // ecx
  int v10; // ecx
  const WCHAR *v11; // rcx
  int v12; // eax
  const unsigned __int16 *pszClass; // rdx
  struct IAssociationElement **v14; // r9
  GUID *v15; // rcx
  __int32 v16; // ecx
  __int32 v17; // ecx
  __int32 v20; // ecx
  int v21; // ecx
  HKEY hkClass; // rdx
  GUID *v23; // rcx

  *a3 = 0LL;
  ac = a2->ac;
  v6 = -2147023728;
  if ( a2->ac <= ASSOCCLASS_APP_STR )
  {
    if ( ac == ASSOCCLASS_APP_STR )
    {
      pszClass = a2->pszClass;
      if ( !pszClass )
        return v6;
      v15 = &CLSID_AssocApplicationElement;
      goto LABEL_15;
    }
    if ( ac )
    {
      v16 = ac - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          pszClass = a2->pszClass;
          if ( !pszClass )
            return v6;
          v15 = &CLSID_AssocProgidElement;
LABEL_15:
          v14 = a3;
          return (unsigned int)AssocElemCreateForClass(
                                 (__int64)v15,
                                 pszClass,
                                 (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                 v14);
        }
        v20 = v17 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( !v21 )
          {
            pszClass = a2->pszClass;
            if ( !pszClass )
              return v6;
            v15 = &CLSID_AssocClsidElement;
            goto LABEL_15;
          }
          if ( v21 != 1 )
            return (unsigned int)-2147418113;
          hkClass = a2->hkClass;
          if ( !hkClass )
            return v6;
          v23 = &CLSID_AssocApplicationElement;
        }
        else
        {
          hkClass = a2->hkClass;
          if ( !hkClass )
            return v6;
          v23 = &CLSID_AssocClsidElement;
        }
      }
      else
      {
        hkClass = a2->hkClass;
        if ( !hkClass )
          return v6;
        v23 = &CLSID_AssocProgidElement;
      }
    }
    else
    {
      hkClass = a2->hkClass;
      if ( !hkClass )
        return v6;
      v23 = &CLSID_AssocSystemElement;
    }
    return (unsigned int)AssocElemCreateForKey(v23, hkClass, a3, a3);
  }
  v7 = ac - 7;
  if ( !v7 )
  {
    pszClass = a2->pszClass;
    if ( !pszClass )
      return v6;
    v15 = &CLSID_AssocSystemElement;
    goto LABEL_15;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    pszClass = L"Folder";
    v15 = &CLSID_AssocFolderElement;
    goto LABEL_15;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    pszClass = L"*";
    v15 = &CLSID_AssocStarElement;
    goto LABEL_15;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      pszClass = a2->pszClass;
      if ( !pszClass )
        return v6;
      v15 = &CLSID_AssocProtocolElement;
      goto LABEL_15;
    }
    return (unsigned int)-2147418113;
  }
  v11 = a2->pszClass;
  if ( v11 )
  {
    v12 = CompareStringOrdinal(v11, -1, L"AllSyncRootObjects", -1, 1);
    pszClass = a2->pszClass;
    v14 = a3;
    if ( v12 == 2 )
      v15 = &CLSID_AssocSyncRootShellElement;
    else
      v15 = &CLSID_AssocFixedProgidElement;
    return (unsigned int)AssocElemCreateForClass(
                           (__int64)v15,
                           pszClass,
                           (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           v14);
  }
  return v6;
}
