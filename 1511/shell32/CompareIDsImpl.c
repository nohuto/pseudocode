/*
 * XREFs of CompareIDsImpl @ 0x18000648C
 * Callers:
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180006480 (-CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18013C1B0 (-CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802E1960 (-CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802E72B0 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F8000 (-CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802FF2F0 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18032E960 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180383330 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180395650 (-CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803A2EA0 (-CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18041EA60 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     CompareIDsImpl2 @ 0x1804FA464 (CompareIDsImpl2.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180512ED0 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CompareIDs@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1805A58C4 (-_CompareIDs@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder2@@.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x1800066A8 (ILCompareRelIDs.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180107800 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180107940 (-MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CompareIDsImpl(
        CControlPanelCategoryFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct _ITEMID_CHILD *a4)
{
  unsigned __int16 v4; // bx
  unsigned int v8; // edi
  struct _ITEMID_CHILD *v9; // r12
  __int64 v10; // rcx
  struct _ITEMID_CHILD *v11; // r8
  struct _ITEMID_CHILD *v12; // r13
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(CControlPanelCategoryFolder *__hidden, unsigned int, struct _tagpropertykey *); // rdi
  int v15; // eax
  int (*v16)(CControlPanelCategoryFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *); // rdi
  int Details; // eax
  int (*v18)(CControlPanelCategoryFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *); // rdi
  int v19; // eax
  int v20; // eax
  int v22; // eax
  int v23; // eax
  struct _ITEMID_CHILD *v24; // [rsp+20h] [rbp-59h] BYREF
  int v25; // [rsp+28h] [rbp-51h]
  __int64 v26; // [rsp+30h] [rbp-49h]
  struct _ITEMID_CHILD *v27; // [rsp+38h] [rbp-41h]
  VARIANT var1; // [rsp+40h] [rbp-39h] BYREF
  VARIANT var2; // [rsp+58h] [rbp-21h] BYREF
  struct _tagpropertykey v30; // [rsp+70h] [rbp-9h] BYREF

  HIBYTE(v4) = 0;
  v26 = a2;
  v8 = -2147024809;
  if ( a3 && a4 && *(_WORD *)a3 && *(_WORD *)a4 )
  {
    if ( a3 == a4 )
      return 0;
    v24 = 0LL;
    v9 = 0LL;
    if ( (unsigned int)ILIsChild(a3) )
    {
      v27 = v11;
    }
    else
    {
      v22 = SHILCloneFirst(v10, &v24);
      v9 = v24;
      v8 = v22;
      v27 = v24;
      if ( v22 < 0 )
        return v8;
    }
    v24 = 0LL;
    v12 = 0LL;
    if ( (unsigned int)ILIsChild(a4) )
    {
      v24 = a4;
    }
    else
    {
      v23 = SHILCloneFirst(v13, &v24);
      v12 = v24;
      v8 = v23;
      if ( v23 < 0 )
      {
LABEL_30:
        CoTaskMemFree(v9);
        return v8;
      }
    }
    v14 = *(__int64 (__fastcall **)(CControlPanelCategoryFolder *__hidden, unsigned int, struct _tagpropertykey *))(*(_QWORD *)this + 152LL);
    if ( v14 == CControlPanelCategoryFolder::MapColumnToSCID )
      v15 = CControlPanelCategoryFolder::MapColumnToSCID(this, (unsigned __int16)v26, &v30);
    else
      v15 = v14(this, (unsigned __int16)v26, &v30);
    v8 = v15;
    if ( v15 >= 0 )
    {
      v25 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
        v25 = SHCoInitialize();
      v16 = *(int (**)(CControlPanelCategoryFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)this + 136LL);
      if ( v16 == CControlPanelCategoryFolder::GetDetailsEx )
        Details = CControlPanelCategoryFolder::GetDetailsEx(this, v27, &v30, &var1);
      else
        Details = ((__int64 (__fastcall *)(CControlPanelCategoryFolder *, struct _ITEMID_CHILD *, struct _tagpropertykey *, VARIANT *))v16)(
                    this,
                    v27,
                    &v30,
                    &var1);
      if ( Details < 0 )
        VariantInit(&var1);
      v18 = *(int (**)(CControlPanelCategoryFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)this + 136LL);
      if ( v18 == CControlPanelCategoryFolder::GetDetailsEx )
        v19 = CControlPanelCategoryFolder::GetDetailsEx(this, v24, &v30, &var2);
      else
        v19 = ((__int64 (__fastcall *)(CControlPanelCategoryFolder *, struct _ITEMID_CHILD *, struct _tagpropertykey *, VARIANT *))v18)(
                this,
                v24,
                &v30,
                &var2);
      if ( v19 < 0 )
        VariantInit(&var2);
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v25 )
        CoUninitialize();
      v20 = VariantCompare(&var1, &var2);
      if ( v20 )
      {
        if ( v20 < 0 )
          v4 = -1;
        else
          LOBYTE(v4) = v20 > 0;
        v8 = v4;
      }
      else
      {
        v8 = ILCompareRelIDs(this, a3, a4, v26);
      }
      VariantClear(&var2);
      VariantClear(&var1);
    }
    CoTaskMemFree(v12);
    goto LABEL_30;
  }
  return v8;
}
