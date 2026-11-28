/*
 * XREFs of ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180489D48
 * Callers:
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x1804892F4 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1804A1980 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_1 @ 0x1804843C8 (BindCtx_AddObjectParam_1.c)
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18048544C (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x180485B18 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18048650C (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x180577548 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_MapFolderToPreferredLocation(
        IBindCtx *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  HRESULT DefaultSaveLocationFromItem; // ebx
  char v6; // si
  const struct _GUID *v7; // rdx
  struct IShellItem *v8; // rbx
  __int64 v9; // rdx
  IBindCtx *v10; // rdx
  IBindCtx *v11; // rcx
  IBindCtx *pbc; // [rsp+60h] [rbp+30h] BYREF
  struct IShellItem *v14; // [rsp+68h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+40h] BYREF

  pbc = this;
  *a3 = 0LL;
  DefaultSaveLocationFromItem = -2147467259;
  if ( !a2 )
    return (unsigned int)DefaultSaveLocationFromItem;
  if ( !(unsigned int)IsLibrary(a2) || (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
    return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
  v6 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem(a2, v7, (void **)&v14);
  if ( DefaultSaveLocationFromItem >= 0 )
  {
    pv = 0LL;
    v8 = v14;
    CoTaskMemFree(0LL);
    DefaultSaveLocationFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v8->lpVtbl->GetDisplayName)(
                                    v8,
                                    2147844096LL,
                                    &pv);
    if ( DefaultSaveLocationFromItem < 0 )
    {
      v6 = 1;
LABEL_14:
      CoTaskMemFree(pv);
      goto LABEL_15;
    }
    pbc = 0LL;
    if ( (int)GetParsingBindCtxFromItem(v14, v9, &pbc) >= 0
      && (int)BindCtx_AddObjectParam_1((__int64)pbc, (__int64)L"Parse Translate Aliases", 0LL) < 0 )
    {
      v10 = pbc;
      if ( !pbc )
        goto LABEL_12;
      pbc = 0LL;
      ((void (__fastcall *)(IBindCtx *))v10->Release)(v10);
    }
    v10 = pbc;
LABEL_12:
    DefaultSaveLocationFromItem = SHCreateItemFromParsingName(
                                    (PCWSTR)pv,
                                    v10,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    (void **)a3);
    v11 = pbc;
    if ( pbc )
    {
      pbc = 0LL;
      ((void (__fastcall *)(IBindCtx *))v11->Release)(v11);
    }
    goto LABEL_14;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  if ( DefaultSaveLocationFromItem < 0 && v6 )
    return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
  return (unsigned int)DefaultSaveLocationFromItem;
}
