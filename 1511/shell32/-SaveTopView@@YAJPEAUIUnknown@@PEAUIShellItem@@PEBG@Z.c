/*
 * XREFs of ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1801507C0
 * Callers:
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x18012D78C (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x180150870 (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetTopViewDescription @ 0x180240750 (SHGetTopViewDescription.c)
 *     SaveTopViewSettings @ 0x1802D0520 (SaveTopViewSettings.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x18050F65C (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 */

__int64 __fastcall SaveTopView(struct IUnknown *a1, struct IShellItem *a2, const unsigned __int16 *a3)
{
  int v6; // esi
  DWORD v8; // r14d
  IPropertyBag *v9; // rcx
  HRESULT v10; // eax
  PWSTR v11; // rcx
  DWORD v12; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR value; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-A8h] BYREF
  void *v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-80h] BYREF
  CLSID v23; // [rsp+88h] [rbp-78h] BYREF
  CLSID v24; // [rsp+98h] [rbp-68h] BYREF
  CLSID v25; // [rsp+A8h] [rbp-58h] BYREF
  CLSID v26; // [rsp+B8h] [rbp-48h]
  CLSID pclsid; // [rsp+C8h] [rbp-38h] BYREF
  CLSID v28; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR pszStr2[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v30[40]; // [rsp+140h] [rbp+40h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  if ( (unsigned int)IsFilteredSet(a2) )
    return (unsigned int)-2147467259;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         SecuritySet);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, CLSID *))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, &v23);
    if ( v6 < 0 || (v6 = SHGetFolderTypeDescription(&v23, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v18), v6 < 0) )
    {
LABEL_39:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      return (unsigned int)v6;
    }
    v8 = 0;
    v12 = 0;
    v25 = v23;
    v26 = v24;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v18 + 104LL))(v18, &v16) >= 0 && v16 == 1 )
    {
      SaveTopViewSettings(a1);
      v8 = v12;
    }
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v18 + 96LL))(v18, &v19) >= 0 && v19 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)v18 + 168LL))(v18, &v24);
      goto LABEL_37;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, IUnknown **))(**(_QWORD **)SecuritySet + 48LL))(
           *(_QWORD *)SecuritySet,
           &punk);
    if ( v6 < 0 )
    {
LABEL_37:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( v8 )
        ClearViewSettingsForTopView(*(struct ITopViewAwareItem **)SecuritySet, a3, (const struct TOPVIEWKEY *)&v25);
      goto LABEL_39;
    }
    v6 = SHGetIDListFromObject(punk, &ppidl);
    if ( v6 < 0 )
    {
LABEL_36:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_37;
    }
    v9 = 0LL;
    propBag = 0LL;
    if ( a3 )
    {
      v10 = SHGetViewStatePropertyBag(ppidl, a3, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
      v9 = propBag;
      v6 = v10;
    }
    else
    {
      v6 = -2147467259;
    }
    if ( v6 < 0 )
    {
LABEL_35:
      CoTaskMemFree(ppidl);
      goto LABEL_36;
    }
    value = 0LL;
    v15 = 0LL;
    PSPropertyBag_ReadStrAlloc(v9, L"TV_FolderType", &value);
    PSPropertyBag_ReadStrAlloc(propBag, L"TV_TopViewID", &v15);
    SHStringFromGUIDW(&v23, pszStr2, 39LL);
    SHStringFromGUIDW(&v24, v30, 39LL);
    v6 = PSPropertyBag_WriteStr(propBag, L"TV_FolderType", pszStr2);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteStr(propBag, L"TV_TopViewID", v30);
      if ( v6 >= 0 )
      {
        v6 = SHGetTopViewDescription(&v23, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v20);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v20 + 176LL))(v20, &v12);
          if ( v6 >= 0 )
            v6 = PSPropertyBag_WriteDWORD(propBag, L"TV_TopViewVersion", v12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          if ( v6 >= 0 && v16 == 1 )
          {
            v11 = value;
            if ( !value || !v15 )
              goto LABEL_34;
            if ( (StrCmpICW(value, pszStr2) || StrCmpICW(v15, v30))
              && SHCLSIDFromString(value, &pclsid) >= 0
              && SHCLSIDFromString(v15, &v28) >= 0 )
            {
              v8 = 1;
              v25 = pclsid;
              v26 = v28;
            }
          }
        }
      }
    }
    v11 = value;
LABEL_34:
    CoTaskMemFree(v11);
    CoTaskMemFree(v15);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    goto LABEL_35;
  }
  return (unsigned int)v6;
}
