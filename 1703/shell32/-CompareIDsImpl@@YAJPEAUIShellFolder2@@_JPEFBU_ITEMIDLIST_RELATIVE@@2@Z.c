/*
 * XREFs of ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180297984
 * Callers:
 *     ?CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180297970 (-CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18029A800 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802BB550 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802F713C (-CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180314090 (-CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18033B2D0 (-CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18033F670 (-CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180342620 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18034E280 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180359350 (-CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18047B9E0 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800ABBE8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C356C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x1804733E4 (ILCompareRelIDs.c)
 */

__int64 __fastcall CompareIDsImpl(
        struct IShellFolder2 *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v4; // bx
  unsigned int v8; // edi
  struct _ITEMID_CHILD *v9; // r15
  const ITEMIDLIST *v10; // rcx
  int v11; // eax
  struct _ITEMID_CHILD *v12; // r12
  const ITEMIDLIST *v13; // rcx
  int v14; // eax
  HRESULT v15; // edi
  int v16; // eax
  struct _ITEMID_CHILD *v18; // [rsp+30h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v19; // [rsp+38h] [rbp-51h]
  __int64 v20; // [rsp+40h] [rbp-49h]
  VARIANT var2; // [rsp+48h] [rbp-41h] BYREF
  VARIANT var1; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v23[24]; // [rsp+78h] [rbp-11h] BYREF

  HIBYTE(v4) = 0;
  v20 = a2;
  v8 = -2147024809;
  if ( a3 && a4 && *(_WORD *)a3 && *(_WORD *)a4 )
  {
    if ( a3 == a4 )
      return 0;
    v18 = 0LL;
    v9 = 0LL;
    if ( (unsigned int)ILIsChild(a3) )
    {
      v19 = a3;
    }
    else
    {
      v11 = SHILCloneFirst(v10, &v18);
      v9 = v18;
      v8 = v11;
      v19 = v18;
      if ( v11 < 0 )
        return v8;
    }
    v18 = 0LL;
    v12 = 0LL;
    if ( (unsigned int)ILIsChild(a4) )
    {
      v18 = a4;
    }
    else
    {
      v14 = SHILCloneFirst(v13, &v18);
      v12 = v18;
      v8 = v14;
      if ( v14 < 0 )
      {
LABEL_31:
        CoTaskMemFree(v9);
        return v8;
      }
    }
    v8 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, _BYTE *))a1->lpVtbl->MapColumnToSCID)(
           a1,
           (unsigned __int16)v20,
           v23);
    if ( (v8 & 0x80000000) == 0 )
    {
      v15 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
        v15 = SHCoInitialize();
      if ( ((int (__fastcall *)(struct IShellFolder2 *, struct _ITEMID_CHILD *, _BYTE *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v19,
             v23,
             &var1) < 0 )
        memset(&var1, 0, sizeof(var1));
      if ( ((int (__fastcall *)(struct IShellFolder2 *, struct _ITEMID_CHILD *, _BYTE *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v18,
             v23,
             &var2) < 0 )
        memset(&var2, 0, sizeof(var2));
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v15 )
        CoUninitialize();
      v16 = VariantCompare(&var1, &var2);
      if ( v16 )
      {
        if ( v16 >= 0 )
          LOBYTE(v4) = v16 > 0;
        else
          v4 = -1;
        v8 = v4;
      }
      else
      {
        v8 = ILCompareRelIDs(a1, a3, a4, v20);
      }
      VariantClear(&var2);
      VariantClear(&var1);
    }
    CoTaskMemFree(v12);
    goto LABEL_31;
  }
  return v8;
}
