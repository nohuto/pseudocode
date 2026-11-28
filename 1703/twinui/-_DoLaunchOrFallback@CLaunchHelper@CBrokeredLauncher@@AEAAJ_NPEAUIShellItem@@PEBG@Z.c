/*
 * XREFs of ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801CFDF0
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CAE40 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CF3E0 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x1801BFF74 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_1801BFF74.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801C87D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x1801CB52C (-LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801CDDD4 (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801CF95C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CFC88 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1801D0188 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D01EC (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRI.c)
 *     ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D0B28 (-_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D1DF4 (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801D1F9C (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D2158 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4AssocStatus@12@@Z @ 0x1801D3118 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4Ass.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IShellItem *pShellItem,
        const wchar_t *pszAssociation)
{
  Windows::System::ILauncherOptions *ptr; // rcx
  int Lpcwstr; // ebx
  wchar_t *pszStringData; // r14
  CBrokeredLauncher::CLaunchHelper *v11; // rcx
  int ProgIdForPackageFamilyName; // eax
  Windows::Foundation::IUriRuntimeClass *v13; // rdx
  int v14; // ebx
  HRESULT v15; // eax
  Microsoft::WRL::Wrappers::HString targetPackageFamilyName; // [rsp+30h] [rbp-40h] BYREF
  Windows::Internal::String strContentType; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+40h] [rbp-30h] BYREF
  Windows::System::ILauncherOptions *arg2[2]; // [rsp+48h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+58h] [rbp-18h] BYREF
  const wchar_t *pszContentType; // [rsp+A0h] [rbp+30h] BYREF

  arg2[1] = (Windows::System::ILauncherOptions *)-2LL;
  strContentType._hstring = 0LL;
  ptr = this->_pOptions.ptr_;
  if ( ptr )
    Lpcwstr = ptr->get_ContentType(ptr, &strContentType._hstring);
  else
    Lpcwstr = 0;
  if ( Lpcwstr >= 0 )
  {
    if ( WindowsIsStringEmpty(strContentType._hstring) )
    {
      pszStringData = 0LL;
      memset(&spszProgId, 0, sizeof(spszProgId));
      WindowsDeleteString(0LL);
      targetPackageFamilyName.hstr_ = 0LL;
      if ( CBrokeredLauncher::CLaunchHelper::_GetTargetPackageFamilyName(this, &targetPackageFamilyName.hstr_) >= 0
        && targetPackageFamilyName.hstr_ )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
        spszProgId._cchStringData = -1LL;
        spszProgId._cchStringDataCapacity = -1LL;
        ProgIdForPackageFamilyName = CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
                                       v11,
                                       pShellItem,
                                       targetPackageFamilyName.hstr_,
                                       (CBrokeredLauncher::CLaunchHelper::AssocStatus *)&pszContentType,
                                       &spszProgId._pszStringData);
        pszStringData = spszProgId._pszStringData;
      }
      else
      {
        ProgIdForPackageFamilyName = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                                       this,
                                       fFileLaunch,
                                       pShellItem,
                                       pszAssociation,
                                       (CBrokeredLauncher::CLaunchHelper::AssocStatus *)&pszContentType);
      }
      Lpcwstr = ProgIdForPackageFamilyName;
      if ( ProgIdForPackageFamilyName < 0 )
        goto LABEL_34;
      v13 = this->_spFallbackUri.ptr_;
      v14 = (int)pszContentType;
      if ( v13 && !(_DWORD)pszContentType )
      {
        v15 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v13);
LABEL_33:
        Lpcwstr = v15;
        goto LABEL_34;
      }
      if ( pszStringData && *pszStringData )
      {
        v15 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                this,
                pShellItem,
                this->_pOptions.ptr_,
                0LL,
                pszStringData,
                pszAssociation);
        goto LABEL_33;
      }
      if ( (_DWORD)pszContentType == 1 )
      {
        if ( EdpHelpers::ShouldUseOpenWithForEdpItem(pShellItem, (IMMERSIVE_OPENWITH_FLAGS *)&pszContentType) )
        {
          serviceProvider.ptr_ = 0LL;
          arg2[0] = this->_pOptions.ptr_;
          Lpcwstr = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&serviceProvider,
                      (IMMERSIVE_OPENWITH_FLAGS *)&pszContentType,
                      arg2,
                      &this->_pszAppId,
                      &this->_processId);
          if ( Lpcwstr >= 0 )
            Lpcwstr = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                        this,
                        pShellItem,
                        serviceProvider.ptr_,
                        0LL,
                        L"Unknown",
                        pszAssociation);
LABEL_26:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
LABEL_34:
          WindowsDeleteString(targetPackageFamilyName.hstr_);
          targetPackageFamilyName.hstr_ = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
          goto LABEL_37;
        }
      }
      else if ( (_DWORD)pszContentType == 2
             && CBrokeredLauncher::CLaunchHelper::LimitPickerToCurrentAppAndAppUriHandlers(this) )
      {
        serviceProvider.ptr_ = 0LL;
        arg2[0] = this->_pOptions.ptr_;
        Lpcwstr = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&serviceProvider,
                    (IMMERSIVE_OPENWITH_FLAGS *)&pszContentType,
                    arg2,
                    &this->_pszAppId,
                    &this->_processId);
        if ( Lpcwstr >= 0 )
          Lpcwstr = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                      this,
                      pShellItem,
                      serviceProvider.ptr_,
                      0LL,
                      0LL,
                      pszAssociation);
        goto LABEL_26;
      }
      if ( this->_fDisplayApplicationPicker )
      {
        v15 = CBrokeredLauncher::CLaunchHelper::_LaunchPicker(this, fFileLaunch, pShellItem);
      }
      else if ( this->_fTreatAsUntrusted && v14 == 1 )
      {
        v15 = CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(this, fFileLaunch, pShellItem);
      }
      else
      {
        v15 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem(this, pShellItem);
      }
      goto LABEL_33;
    }
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&strContentType, &pszContentType);
    if ( Lpcwstr >= 0 )
      Lpcwstr = CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(this, pShellItem, pszContentType);
  }
LABEL_37:
  if ( strContentType._hstring )
    WindowsDeleteString(strContentType._hstring);
  return (unsigned int)Lpcwstr;
}
