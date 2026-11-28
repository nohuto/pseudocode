/*
 * XREFs of ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801CF95C
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801CFDF0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1801BFB2C (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_1801BFB2C.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x1801BFF74 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_1801BFF74.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801CD5F4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801CDDD4 (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CFC88 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801D102C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801D1F9C (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D321C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAP.c)
 *     AssociationWarningPrompt @ 0x1801D9050 (AssociationWarningPrompt.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        const wchar_t *pszContentType)
{
  wchar_t *pszFileExtension; // rsi
  int v7; // ebx
  bool v8; // dl
  int AssocStatus; // ebx
  int ptr; // r14d
  Windows::Foundation::IUriRuntimeClass *v11; // rdx
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IServiceProvider> *p_spServiceProvider; // rcx
  Windows::Foundation::IUriRuntimeClass *v14; // rdx
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+30h] [rbp-50h] BYREF
  Windows::System::ILauncherOptions *arg2[2]; // [rsp+38h] [rbp-48h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszExtension; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+60h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+C8h] [rbp+48h] BYREF

  arg2[1] = (Windows::System::ILauncherOptions *)-2LL;
  memset(&spszExtension, 0, sizeof(spszExtension));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszExtension);
  spszExtension._cchStringData = -1LL;
  spszExtension._cchStringDataCapacity = -1LL;
  pszFileExtension = 0LL;
  spszExtension._pszStringData = 0LL;
  memset(&spszProgId, 0, sizeof(spszProgId));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &spszProgId,
         L"MIME\\Database\\Content Type\\%s",
         pszContentType);
  if ( v7 >= 0 )
  {
    v7 = SHRegAllocData(
           HKEY_CLASSES_ROOT,
           spszProgId._pszStringData,
           L"Extension",
           2u,
           (void **)&spszExtension._pszStringData);
    pszFileExtension = spszExtension._pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  if ( v7 >= 0 )
  {
    memset(&spszProgId, 0, sizeof(spszProgId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
    spszProgId._cchStringData = -1LL;
    spszProgId._cchStringDataCapacity = -1LL;
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                    this,
                    v8,
                    pszFileExtension,
                    (CBrokeredLauncher::CLaunchHelper::AssocStatus *)&spServiceProvider,
                    &spszProgId._pszStringData);
    if ( AssocStatus < 0 )
      goto LABEL_26;
    ptr = (int)spServiceProvider.ptr_;
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                    this,
                    0LL,
                    pszFileExtension,
                    LODWORD(spServiceProvider.ptr_) != 1,
                    0);
    if ( AssocStatus < 0 )
      goto LABEL_26;
    if ( ptr == 2 )
    {
      spServiceProvider.ptr_ = 0LL;
      serviceProvider.ptr_ = (IServiceProvider *)this->_pOptions.ptr_;
      AssocStatus = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider,
                      &spszExtension,
                      &serviceProvider.ptr_);
      if ( AssocStatus >= 0 )
        AssocStatus = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                        this,
                        pShellItem,
                        spServiceProvider.ptr_,
                        L"OpenWithSetDefaultOn",
                        L"Unknown",
                        pszFileExtension);
LABEL_15:
      p_spServiceProvider = &spServiceProvider;
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spServiceProvider);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
      goto LABEL_30;
    }
    if ( ptr )
    {
      if ( EdpHelpers::ShouldUseOpenWithForEdpItem(pShellItem, (IMMERSIVE_OPENWITH_FLAGS *)&spServiceProvider) )
      {
        serviceProvider.ptr_ = 0LL;
        arg2[0] = this->_pOptions.ptr_;
        AssocStatus = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&serviceProvider,
                        (IMMERSIVE_OPENWITH_FLAGS *)&spServiceProvider,
                        arg2,
                        &this->_pszAppId,
                        &this->_processId);
        if ( AssocStatus >= 0 )
          AssocStatus = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                          this,
                          pShellItem,
                          serviceProvider.ptr_,
                          L"OpenWithSetDefaultOn",
                          L"Unknown",
                          pszFileExtension);
        p_spServiceProvider = &serviceProvider;
        goto LABEL_20;
      }
      if ( this->_fTreatAsUntrusted )
        AssocStatus = AssociationWarningPrompt(this->_pDisableWindow, this->_pszAppId, pszFileExtension, 0);
      if ( AssocStatus < 0 )
        goto LABEL_26;
      v12 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
              this,
              pShellItem,
              this->_pOptions.ptr_,
              0LL,
              spszProgId._pszStringData,
              pszFileExtension);
    }
    else
    {
      v11 = this->_spFallbackUri.ptr_;
      if ( !v11 )
      {
        spServiceProvider.ptr_ = 0LL;
        serviceProvider.ptr_ = (IServiceProvider *)this->_pOptions.ptr_;
        AssocStatus = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider,
                        &spszExtension,
                        &serviceProvider.ptr_);
        if ( AssocStatus >= 0 )
          AssocStatus = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                          this,
                          pShellItem,
                          spServiceProvider.ptr_,
                          L"OpenWithSetDefaultOn",
                          L"Unknown",
                          pszFileExtension);
        goto LABEL_15;
      }
      v12 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v11);
    }
    AssocStatus = v12;
    goto LABEL_26;
  }
  v14 = this->_spFallbackUri.ptr_;
  if ( v14 )
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v14);
  else
    AssocStatus = -2147023741;
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszExtension);
  return (unsigned int)AssocStatus;
}
