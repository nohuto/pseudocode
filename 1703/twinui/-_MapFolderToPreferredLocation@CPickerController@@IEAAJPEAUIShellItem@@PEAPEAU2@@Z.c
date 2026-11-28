/*
 * XREFs of ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803A4178
 * Callers:
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x1803A3764 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1803BAFB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_1 @ 0x18039E818 (BindCtx_AddObjectParam_1.c)
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18039F81C (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x18039FEA8 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1803A08B4 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1804AC454 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_MapFolderToPreferredLocation(
        CPickerController *this,
        IShellItem *psiOriginal,
        IShellItem **ppsiPreferredLocation)
{
  int DefaultSaveLocationFromItem; // ebx
  char v6; // r14
  ILibraryDescription *v7; // rdx
  IShellItem *ptr; // rbx
  const _GUID *v9; // rdx
  Microsoft::WRL::ComPtr<IBindCtx> spbc; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiDefaultSaveLocation; // [rsp+68h] [rbp+38h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszFolderPath; // [rsp+70h] [rbp+40h] BYREF

  spbc.ptr_ = (IBindCtx *)this;
  *ppsiPreferredLocation = 0LL;
  DefaultSaveLocationFromItem = -2147467259;
  if ( psiOriginal )
  {
    if ( !(unsigned int)IsLibrary(psiOriginal) || GetShouldNavPaneShowLibrariesFromRegistry() )
      return (unsigned int)psiOriginal->QueryInterface(
                             psiOriginal,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             (void **)ppsiPreferredLocation);
    v6 = 0;
    spsiDefaultSaveLocation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiDefaultSaveLocation);
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem(
                                    psiOriginal,
                                    v7,
                                    (void **)&spsiDefaultSaveLocation.ptr_);
    if ( DefaultSaveLocationFromItem >= 0 )
    {
      spszFolderPath._psz = 0LL;
      ptr = spsiDefaultSaveLocation.ptr_;
      CoTaskMemFree(0LL);
      DefaultSaveLocationFromItem = ptr->GetDisplayName(ptr, SIGDN_FILESYSPATH, &spszFolderPath._psz);
      if ( DefaultSaveLocationFromItem >= 0 )
      {
        spbc.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbc);
        if ( (int)GetParsingBindCtxFromItem(spsiDefaultSaveLocation.ptr_, v9, &spbc.ptr_) >= 0
          && (int)BindCtx_AddObjectParam_1(spbc.ptr_, L"Parse Translate Aliases", 0LL) < 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbc);
        }
        DefaultSaveLocationFromItem = SHCreateItemFromParsingName(
                                        spszFolderPath._psz,
                                        spbc.ptr_,
                                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        (void **)ppsiPreferredLocation);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbc);
      }
      else
      {
        v6 = 1;
      }
      CoTaskMemFree(spszFolderPath._psz);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiDefaultSaveLocation);
    if ( DefaultSaveLocationFromItem < 0 )
    {
      if ( v6 )
        return (unsigned int)psiOriginal->QueryInterface(
                               psiOriginal,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               (void **)ppsiPreferredLocation);
    }
  }
  return (unsigned int)DefaultSaveLocationFromItem;
}
