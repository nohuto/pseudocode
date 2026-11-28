/*
 * XREFs of ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4
 * Callers:
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18001A650 (-CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18002D460 (-CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18016B710 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180339E20 (-CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18033CD20 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180352240 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x18038CFE0 (-CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803CDE50 (-CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803D1630 (-CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803DD0D0 (-CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803DF810 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804F8F20 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800FE5A0 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1800FE750 (-MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ILCloneCB @ 0x180100140 (ILCloneCB.c)
 *     ILCompareRelIDs @ 0x18010020C (ILCompareRelIDs.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ?MapColumnToSCID@CNetFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18016AD00 (-MapColumnToSCID@CNetFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompareIDsImpl(
        struct IShellFolder2 *this,
        unsigned __int16 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v4; // bx
  unsigned int v8; // edi
  void *v9; // r13
  _WORD *v10; // rax
  __int64 v11; // rax
  const struct _ITEMID_CHILD *v12; // r12
  _WORD *v13; // rax
  __int64 v14; // rax
  HRESULT (__stdcall *MapColumnToSCID)(IShellFolder2 *, UINT, SHCOLUMNID *); // rax
  int v16; // eax
  int v17; // edi
  HRESULT (__stdcall *GetDetailsEx)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *); // rax
  int Details; // eax
  HRESULT (__stdcall *v20)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *); // rax
  int v21; // eax
  int v22; // eax
  struct _ITEMID_CHILD *v24; // [rsp+30h] [rbp-59h]
  void *pv; // [rsp+40h] [rbp-49h]
  struct _tagpropertykey v27; // [rsp+48h] [rbp-41h] BYREF
  VARIANT var2; // [rsp+60h] [rbp-29h] BYREF
  VARIANT var1; // [rsp+78h] [rbp-11h] BYREF

  HIBYTE(v4) = 0;
  v8 = -2147024809;
  if ( a3 && a4 && *(_WORD *)a3 && *(_WORD *)a4 )
  {
    if ( a3 == a4 )
      return 0;
    v9 = 0LL;
    v10 = (_WORD *)((char *)a3 + *(unsigned __int16 *)a3);
    if ( v10 && *v10 )
    {
      v11 = ILCloneCB(a3, *(unsigned __int16 *)a3);
      v9 = (void *)v11;
      if ( !v11 )
        return (unsigned int)-2147024882;
      v12 = (const struct _ITEMID_CHILD *)v11;
    }
    else
    {
      v12 = a3;
    }
    pv = 0LL;
    if ( *(_WORD *)a4 && (v13 = (_WORD *)((char *)a4 + *(unsigned __int16 *)a4)) != 0LL && *v13 )
    {
      v14 = ILCloneCB(a4, *(unsigned __int16 *)a4);
      pv = (void *)v14;
      if ( !v14 )
      {
        v8 = -2147024882;
LABEL_33:
        CoTaskMemFree(v9);
        return v8;
      }
      v24 = (struct _ITEMID_CHILD *)v14;
    }
    else
    {
      v24 = a4;
    }
    MapColumnToSCID = this->lpVtbl->MapColumnToSCID;
    if ( (char *)MapColumnToSCID == (char *)CNetFolder::MapColumnToSCID )
    {
      v16 = CNetFolder::MapColumnToSCID((CNetFolder *)this, a2, &v27);
    }
    else if ( (char *)MapColumnToSCID == (char *)CControlPanelCategoryFolder::MapColumnToSCID )
    {
      v16 = CControlPanelCategoryFolder::MapColumnToSCID((CControlPanelCategoryFolder *)this, a2, &v27);
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, struct _tagpropertykey *))MapColumnToSCID)(
              this,
              a2,
              &v27);
    }
    v8 = v16;
    if ( v16 >= 0 )
    {
      v17 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
        v17 = SHCoInitialize();
      GetDetailsEx = this->lpVtbl->GetDetailsEx;
      if ( (char *)GetDetailsEx == (char *)CNetFolder::GetDetailsEx )
      {
        Details = CNetFolder::GetDetailsEx((CNetFolder *)this, v12, &v27, &var1);
      }
      else if ( (char *)GetDetailsEx == (char *)CControlPanelCategoryFolder::GetDetailsEx )
      {
        Details = CControlPanelCategoryFolder::GetDetailsEx((CControlPanelCategoryFolder *)this, v12, &v27, &var1);
      }
      else
      {
        Details = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, struct _tagpropertykey *, VARIANT *))GetDetailsEx)(
                    this,
                    v12,
                    &v27,
                    &var1);
      }
      if ( Details < 0 )
        memset(&var1, 0, sizeof(var1));
      v20 = this->lpVtbl->GetDetailsEx;
      if ( (char *)v20 == (char *)CNetFolder::GetDetailsEx )
      {
        v21 = CNetFolder::GetDetailsEx((CNetFolder *)this, v24, &v27, &var2);
      }
      else if ( (char *)v20 == (char *)CControlPanelCategoryFolder::GetDetailsEx )
      {
        v21 = CControlPanelCategoryFolder::GetDetailsEx((CControlPanelCategoryFolder *)this, v24, &v27, &var2);
      }
      else
      {
        v21 = ((__int64 (__fastcall *)(struct IShellFolder2 *, struct _ITEMID_CHILD *, struct _tagpropertykey *, VARIANT *))v20)(
                this,
                v24,
                &v27,
                &var2);
      }
      if ( v21 < 0 )
        memset(&var2, 0, sizeof(var2));
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v17 )
        CoUninitialize();
      v22 = VariantCompare(&var1, &var2);
      if ( v22 )
      {
        if ( v22 < 0 )
          v4 = -1;
        else
          LOBYTE(v4) = v22 > 0;
        v8 = v4;
      }
      else
      {
        v8 = ILCompareRelIDs((CNetFolder *)this, a3);
      }
      VariantClear(&var2);
      VariantClear(&var1);
    }
    CoTaskMemFree(pv);
    goto LABEL_33;
  }
  return v8;
}
