/*
 * XREFs of ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803E61AC
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x1803E5B90 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--InternalR.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1803E8E34 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803E91C4 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803E935C (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x1803E958C (-GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803E9630 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803E9A94 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803E9D2C (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall AccountsSettingsController::_RetrieveAppAccountSettings(AccountsSettingsController *this)
{
  signed int AccountProviders; // ebx
  AppInfo *ptr; // rcx
  AppInfo *v4; // rcx
  bool v5; // al
  AppInfo *v6; // rcx
  HWND__ *nSize; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Accounts_LoadAppWidgets_Start);
  AccountProviders = 0;
  if ( this->_fAddAccountMode )
  {
LABEL_17:
    if ( this->_fAddAccountMode )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDescription);
      this->_spszDescription._cchStringData = -1LL;
      this->_spszDescription._cchStringDataCapacity = -1LL;
      AccountProviders = CSettingsWidgetFactory::GetAccountProviders(
                           this->_spAppInfo.ptr_,
                           &this->_rgAppWidgets,
                           &this->_cAppWidgets,
                           &this->_spszDescription._pszStringData);
    }
    if ( AccountProviders >= 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  ptr = this->_spAppInfo.ptr_;
  nSize = 0LL;
  AccountProviders = CSettingsWidgetFactory::CacheAccountsMetaData(ptr, &nSize);
  if ( AccountProviders >= 0 )
  {
    if ( nSize )
      goto LABEL_17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDescription);
    this->_spszDescription._cchStringData = -1LL;
    this->_spszDescription._cchStringDataCapacity = -1LL;
    AccountProviders = CSettingsWidgetFactory::GetAccounts(
                         this->_spAppInfo.ptr_,
                         &this->_rgAppWidgets,
                         &this->_cAppWidgets,
                         &this->_spszDescription._pszStringData);
    if ( AccountProviders >= 0 )
    {
      AccountProviders = CSettingsWidgetFactory::GetCredentials(
                           this->_spAppInfo.ptr_,
                           &this->_rgAppCredentialWidgets,
                           &this->_cAppCredentialWidgets);
      if ( AccountProviders >= 0 )
      {
        v4 = this->_spAppInfo.ptr_;
        LODWORD(nSize) = 0;
        if ( CSettingsWidgetFactory::GetAccountProvidersSize(v4, (unsigned int *)&nSize) < 0 )
          goto LABEL_17;
        if ( this->_cAppWidgets || this->_cAppCredentialWidgets )
        {
          if ( (_DWORD)nSize )
          {
            v5 = 1;
LABEL_16:
            v6 = this->_spAppInfo.ptr_;
            this->_fShowAddAccountLink = v5;
            CSettingsWidgetFactory::GetAccountCommands(v6, &this->_rgCommandWidgets, &this->_cCommandWidgets);
            goto LABEL_17;
          }
        }
        else if ( (_DWORD)nSize )
        {
          this->_fShowAddAccountLink = 0;
          this->_fAddAccountMode = 1;
          CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppWidgets, &this->_cAppWidgets);
          CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppCredentialWidgets, &this->_cAppCredentialWidgets);
          goto LABEL_17;
        }
        v5 = 0;
        goto LABEL_16;
      }
    }
  }
LABEL_20:
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppWidgets, &this->_cAppWidgets);
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppCredentialWidgets, &this->_cAppCredentialWidgets);
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgCommandWidgets, &this->_cCommandWidgets);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
    return (unsigned int)AccountProviders;
  Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_LoadAppWidgets_FailureInfo, AccountProviders);
LABEL_22:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Accounts_LoadAppWidgets_Stop);
  return (unsigned int)AccountProviders;
}
