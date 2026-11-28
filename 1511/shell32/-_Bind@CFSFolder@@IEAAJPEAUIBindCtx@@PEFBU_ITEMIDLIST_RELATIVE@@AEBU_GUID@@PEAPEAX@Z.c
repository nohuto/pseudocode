/*
 * XREFs of ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64
 * Callers:
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800968B0 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x18021B798 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18041FB90 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHGetCachedPrivateProfile @ 0x1800B3DD4 (SHGetCachedPrivateProfile.c)
 *     CFSFolder_CreateFolder @ 0x1800C6EA0 (CFSFolder_CreateFolder.c)
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     FailForceReturn @ 0x1800DD458 (FailForceReturn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToFolderIDListParent @ 0x180111700 (SHBindToFolderIDListParent.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ?_NeverProvided@@YA_NAEBU_GUID@@@Z @ 0x180118AFC (-_NeverProvided@@YA_NAEBU_GUID@@@Z.c)
 *     ?NeverProvidedByJunction@@YAHAEBU_GUID@@@Z @ 0x180118C58 (-NeverProvidedByJunction@@YAHAEBU_GUID@@@Z.c)
 *     ?_NeverHasHandler@@YA_NAEBU_GUID@@@Z @ 0x180118D2C (-_NeverHasHandler@@YA_NAEBU_GUID@@@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x180160184 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x18021B3C0 (-_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID.c)
 *     ?IsPropertyIID@@YAHAEBU_GUID@@@Z @ 0x180241354 (-IsPropertyIID@@YAHAEBU_GUID@@@Z.c)
 *     SHCreateRelatedItemFromIDList @ 0x1802A7DC0 (SHCreateRelatedItemFromIDList.c)
 *     SHQueryShellFolderValue @ 0x1802CD7E0 (SHQueryShellFolderValue.c)
 */

__int64 __fastcall CFSFolder::_Bind(
        void **this,
        struct IBindCtx *a2,
        const ITEMIDLIST *a3,
        struct _GUID *a4,
        void **SecuritySet)
{
  IBindCtx *v8; // rdi
  int Folder; // esi
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v11; // rcx
  const struct IDFOLDER *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  const ITEMIDLIST *v16; // rcx
  char v17; // cl
  __int64 v18; // rcx
  const struct _GUID *v19; // rcx
  int inited; // eax
  __int64 v22; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[528]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = a2;
  Folder = -2147467259;
  *SecuritySet = 0LL;
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a3);
  ppv = (void *)CFSFolder::_IsValidID(v11, ID);
  v12 = (const struct IDFOLDER *)ppv;
  if ( !ppv )
    return (unsigned int)Folder;
  v13 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_ICachedPrivateProfile.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_ICachedPrivateProfile.Data1 )
    v13 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_ICachedPrivateProfile.Data4;
  if ( !v13 )
  {
    if ( (((*((_BYTE *)ppv + 2) & 0x37) - 49) & 0xFB) != 0 )
    {
LABEL_17:
      if ( !(unsigned int)FailForceReturn(Folder) && !_NeverHasHandler(a4) )
      {
        if ( (((*((_BYTE *)v12 + 2) & 0x37) - 49) & 0xFB) != 0 )
          goto LABEL_59;
        if ( !(unsigned __int8)_NeverProvided(v19) )
        {
          v22 = *(_QWORD *)&IID_ILocationDescription.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&IID_ILocationDescription.Data1 == *(_QWORD *)&a4->Data1 )
            v22 = *(_QWORD *)IID_ILocationDescription.Data4 - *(_QWORD *)a4->Data4;
          if ( v22 )
          {
LABEL_59:
            if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a3) )
            {
              return (unsigned int)CFSFolder::_BindToChild(
                                     this,
                                     a2,
                                     (const struct _ITEMID_CHILD *)a3,
                                     v12,
                                     a4,
                                     SecuritySet);
            }
            else
            {
              Folder = (*(__int64 (__fastcall **)(void **, GUID *, LPVOID *))*this)(
                         this,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         &pv);
              if ( Folder >= 0 )
              {
                Folder = SHBindToFolderIDListParent(
                           (IShellFolder *)pv,
                           a3,
                           &GUID_000214e6_0000_0000_c000_000000000046,
                           &ppv,
                           &ppidlLast);
                if ( Folder >= 0 )
                {
                  Folder = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)ppv + 40LL))(
                             ppv,
                             ppidlLast,
                             a2,
                             a4,
                             SecuritySet);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
            }
          }
        }
      }
      return (unsigned int)Folder;
    }
    Folder = (*((__int64 (__fastcall **)(char *, const ITEMIDLIST *, _BYTE *, __int64))this[39] + 9))(
               (char *)this + 312,
               a3,
               v28,
               260LL);
    if ( Folder < 0 )
    {
LABEL_48:
      v12 = (const struct IDFOLDER *)ppv;
      goto LABEL_17;
    }
    inited = SHGetCachedPrivateProfile((__int64)v28, 0x100000u, SecuritySet);
    goto LABEL_23;
  }
  v14 = *(_QWORD *)&IID_IDelegateItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IDelegateItem.Data1 == *(_QWORD *)&a4->Data1 )
    v14 = *(_QWORD *)IID_IDelegateItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v14 )
    goto LABEL_60;
  v15 = *(_QWORD *)&IID_IIdentityName.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IIdentityName.Data1 == *(_QWORD *)&a4->Data1 )
    v15 = *(_QWORD *)IID_IIdentityName.Data4 - *(_QWORD *)a4->Data4;
  if ( !v15 )
  {
LABEL_60:
    v16 = (const ITEMIDLIST *)this[55];
    if ( v16 )
    {
      if ( *((_BYTE *)this + 540) )
      {
        pv = 0LL;
        Folder = SHILCombine(v16, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( Folder >= 0 )
          Folder = SHCreateRelatedItemFromIDList(pv, a4, SecuritySet);
        CoTaskMemFree(pv);
LABEL_24:
        if ( Folder >= 0 )
          return (unsigned int)Folder;
        goto LABEL_48;
      }
    }
  }
  if ( (unsigned int)NeverProvidedByJunction(a4)
    || !(unsigned int)CFSFolder::_GetBindCLSID((CFSFolder *)this, v8, a3, (const struct IDFOLDER *)ppv, &pclsid) )
  {
    v17 = *((_BYTE *)ppv + 2) & 0x37;
    if ( ((v17 - 48) & 0xFA) != 0 || v17 == 52 || (unsigned int)IsPropertyIID(a4) )
      goto LABEL_17;
LABEL_16:
    Folder = CFSFolder_CreateFolder(v18, 0LL, (__int64)&c_idlDesktop, 0LL, (__int64)a4, SecuritySet);
    if ( Folder < 0 )
      goto LABEL_17;
    inited = CFSFolder::_InitFolder(
               (CFSFolder *)this,
               (BOOL)v8,
               (const struct _ITEMIDLIST_RELATIVE *)a3,
               (struct IUnknown **)SecuritySet);
LABEL_23:
    Folder = inited;
    goto LABEL_24;
  }
  Folder = SHExtCoCreateInstance(
             (__int64)&pclsid,
             0LL,
             1025LL,
             0,
             (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
             (__int64)&pv);
  if ( Folder < 0 )
  {
LABEL_32:
    if ( Folder == -2147467262
      || (((*((_BYTE *)v12 + 2) & 0x37) - 49) & 0xFB) != 0
      || (unsigned int)SHQueryShellFolderValue(&pclsid) )
    {
      goto LABEL_24;
    }
    goto LABEL_16;
  }
  Folder = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, void **))pv)(pv, a4, SecuritySet);
  if ( Folder >= 0 )
    Folder = CFSFolder::_InitFolder(
               (CFSFolder *)this,
               (BOOL)a2,
               (const struct _ITEMIDLIST_RELATIVE *)a3,
               (struct IUnknown **)SecuritySet);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  if ( Folder < 0 )
  {
    v12 = (const struct IDFOLDER *)ppv;
    LODWORD(v8) = (_DWORD)a2;
    goto LABEL_32;
  }
  return (unsigned int)Folder;
}
