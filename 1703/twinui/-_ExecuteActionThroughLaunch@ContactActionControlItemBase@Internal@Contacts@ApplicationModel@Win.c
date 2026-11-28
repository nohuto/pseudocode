/*
 * XREFs of ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x18023CCE0
 * Callers:
 *     ?ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x18023A980 (-ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800302A0 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1802321AC (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x180237E48 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activati_ea_180237E48.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18023CAD0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x18023CE7C (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughLaunch(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        HWND ullSourceHwnd,
        unsigned __int32 activationSource,
        HSTRING__ *hstrSourceAppUserModelId,
        HWND__ *hwndSearchResults)
{
  int ContactsProvider; // eax
  Windows::ApplicationModel::Activation::IActivatedEventArgs *hstrTargetAppUserModelId; // rbx
  int v11; // edi
  APPLICATION_VIEW_SIZE_PREFERENCE v12; // r8d
  Windows::ApplicationModel::Contacts::IContact2 *ptr; // rax
  HSTRING__ *hstr; // rcx
  wchar_t *StringRawBuffer; // rax
  HSTRING__ *v16; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+50h] [rbp-41h] BYREF
  Microsoft::WRL::Wrappers::HString strDefaultProviderFullName; // [rsp+58h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HString strDefaultProviderFamily; // [rsp+60h] [rbp-31h] BYREF
  Windows::ApplicationModel::Contacts::IContact2 *arg3; // [rsp+68h] [rbp-29h] BYREF
  wchar_t *arg2; // [rsp+70h] [rbp-21h] BYREF
  wchar_t *arg1; // [rsp+78h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+80h] [rbp-11h] BYREF

  WindowsDeleteString(0LL);
  spActivatedEventArgs.ptr_ = 0LL;
  WindowsDeleteString(0LL);
  strDefaultProviderFamily.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  strDefaultProviderFullName.hstr_ = 0LL;
  ContactsProvider = InternalGetContactsProvider(
                       &strDefaultProviderFullName.hstr_,
                       &strDefaultProviderFamily.hstr_,
                       (HSTRING__ **)&spActivatedEventArgs);
  hstrTargetAppUserModelId = spActivatedEventArgs.ptr_;
  v11 = ContactsProvider;
  if ( ContactsProvider >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(strDefaultProviderFullName.hstr_, 0LL) )
    {
      ptr = this->_spContact.ptr_;
      hstr = this->_strContactData.hstr_;
      spActivatedEventArgs.ptr_ = 0LL;
      arg3 = ptr;
      StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(hstr, 0LL);
      v16 = this->_strActionId.hstr_;
      arg2 = StringRawBuffer;
      arg1 = (wchar_t *)WindowsGetStringRawBuffer(v16, 0LL);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> >)&spActivatedEventArgs,
              (const wchar_t **)&arg1,
              (const wchar_t **)&arg2,
              &arg3);
      if ( v11 >= 0 )
      {
        v24.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v24, L"Windows.Launch", 0xFu, 0xEu);
        v11 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
                this,
                spActivatedEventArgs.ptr_,
                v24.hstr_,
                AVSP_USE_MORE,
                ullSourceHwnd,
                activationSource,
                hstrSourceAppUserModelId,
                hwndSearchResults,
                (HSTRING)hstrTargetAppUserModelId);
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
    }
    else
    {
      Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
        this,
        L"ms-windows-store:PDP?PFN=%1",
        v12,
        (unsigned __int64)ullSourceHwnd,
        (Windows::ApplicationModel::Contacts::Internal::ActivationSource)activationSource,
        hstrSourceAppUserModelId,
        hwndSearchResults);
    }
  }
  WindowsDeleteString((HSTRING)hstrTargetAppUserModelId);
  WindowsDeleteString(strDefaultProviderFamily.hstr_);
  WindowsDeleteString(strDefaultProviderFullName.hstr_);
  return (unsigned int)v11;
}
