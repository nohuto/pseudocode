/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18045CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802DDD78 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18045C438 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18045CEAC (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18045E23C (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18045E414 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceFolder::GetDisplayNameOf(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int DelegateParentAndItem; // ebx
  __int64 IsValid; // rax
  __int64 v10; // rax
  unsigned int v11; // esi
  const struct _ITEMID_CHILD *v12; // rcx
  const PROPERTYKEY *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  CAppInstanceFolder *v16; // rcx
  void *v17; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder *v20; // [rsp+38h] [rbp-C8h] BYREF
  UINT cch[2]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR psz; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v24[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v25[264]; // [rsp+80h] [rbp-80h] BYREF

  v24[1] = (unsigned __int16 *)-2LL;
  memset_0(a4, 0, sizeof(struct _STRRET));
  v25[0] = 0;
  psz = v25;
  *(_QWORD *)cch = 260LL;
  DelegateParentAndItem = 0;
  if ( a2 )
  {
    if ( !a3 || (a3 & 1) != 0 )
      goto LABEL_13;
    IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
    v10 = IsValid ? IsValid + 14 : 0LL;
    if ( *(_DWORD *)(v10 + 4) == 3 )
      goto LABEL_13;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  DelegateParentAndItem = DisplayNameOfAsString(0LL, this[4], a3, (LPWSTR *)&pv);
  if ( DelegateParentAndItem >= 0 )
  {
    DelegateParentAndItem = StringCchCatExW(
                              (unsigned __int16 *)v25,
                              0x104uLL,
                              (const unsigned __int16 *)pv,
                              (unsigned __int16 **)&psz,
                              (unsigned __int64 *)cch);
    if ( DelegateParentAndItem >= 0 )
    {
      if ( a2 )
        DelegateParentAndItem = StringCchCatExW(
                                  (unsigned __int16 *)psz,
                                  *(size_t *)cch,
                                  L"\\",
                                  (unsigned __int16 **)&psz,
                                  (unsigned __int64 *)cch);
    }
  }
  CoTaskMemFree(pv);
  if ( DelegateParentAndItem >= 0 )
  {
LABEL_13:
    if ( !a2 )
    {
LABEL_29:
      if ( DelegateParentAndItem >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v25, &a4->pOleStr);
      }
      return (unsigned int)DelegateParentAndItem;
    }
    v11 = a3 | 1;
    memset(&propvar, 0, sizeof(propvar));
    v12 = a2;
    if ( (v11 & 0x8000) != 0 )
    {
      v13 = (const PROPERTYKEY *)&PKEY_ItemId;
    }
    else
    {
      v14 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
      if ( v14 )
        v15 = v14 + 14;
      else
        v15 = 0LL;
      if ( *(_DWORD *)(v15 + 4) == 1 )
      {
        v20 = 0LL;
        pv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                  v16,
                                  a2,
                                  &v20,
                                  (struct _ITEMID_CHILD **)&pv);
        if ( DelegateParentAndItem >= 0 )
        {
          propvar.vt = 0;
          DelegateParentAndItem = DisplayNameOfAsString(v20, (const ITEMIDLIST *)pv, v11, (LPWSTR *)v24);
          if ( DelegateParentAndItem >= 0 )
          {
            propvar.vt = 31;
            propvar.puiVal = v24[0];
          }
        }
        v17 = pv;
        pv = 0LL;
        CoTaskMemFree(v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        goto LABEL_26;
      }
      v13 = &PKEY_ItemNameDisplay;
      v12 = a2;
    }
    DelegateParentAndItem = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(v12, v13, &propvar);
LABEL_26:
    if ( DelegateParentAndItem >= 0 )
      DelegateParentAndItem = PropVariantToString(&propvar, psz, cch[0]);
    PropVariantClear(&propvar);
    goto LABEL_29;
  }
  return (unsigned int)DelegateParentAndItem;
}
