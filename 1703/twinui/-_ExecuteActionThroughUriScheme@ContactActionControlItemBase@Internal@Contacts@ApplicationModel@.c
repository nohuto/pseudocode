/*
 * XREFs of ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x18023CE7C
 * Callers:
 *     ?ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x18023AAC0 (-ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Acti.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x18023CCE0 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_505a8942f2d525dd488b6e92becd0c96___ @ 0x180238C88 (Windows--Internal--ComTaskPool--QueueTask__lambda_505a8942f2d525dd488b6e92becd0c96___.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::_lambda_505a8942f2d525dd488b6e92becd0c96_ @ 0x180238CFC (_lambda_505a8942f2d525dd488b6e92becd0c96_--_lambda_505a8942f2d525dd488b6e92becd0c96_.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_ @ 0x18023967C (_lambda_505a8942f2d525dd488b6e92becd0c96_--__lambda_505a8942f2d525dd488b6e92becd0c96_.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18023BD30 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        wchar_t *pszUriFormatString,
        APPLICATION_VIEW_SIZE_PREFERENCE ullSourceHwnd,
        HWND__ *activationSource,
        Windows::ApplicationModel::Contacts::Internal::ActivationSource hstrSourceAppUserModelId,
        HSTRING hwndSearchResults,
        HWND__ *a7)
{
  int v9; // eax
  HSTRING__ *hstr; // rcx
  PCWSTR StringRawBuffer; // rax
  int v12; // ebx
  const wchar_t *v13; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme::__l8::<lambda_505a8942f2d525dd488b6e92becd0c96> *v14; // rax
  Windows::Internal::TaskApartment v15; // ecx
  HWND__ *viewSizePreference; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszSourceAppUserModelId; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszUri; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase> v20; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase> spThis; // [rsp+130h] [rbp+30h] BYREF
  APPLICATION_VIEW_SIZE_PREFERENCE isMailto; // [rsp+140h] [rbp+40h] BYREF
  HWND__ *hwndSource; // [rsp+148h] [rbp+48h] BYREF

  isMailto = ullSourceHwnd;
  spThis.ptr_ = this;
  LODWORD(viewSizePreference) = 2;
  hwndSource = activationSource;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
  memset(&spszUri, 0, 25);
  v9 = _wcsicmp(pszUriFormatString, L"mailto:%1");
  hstr = this->_strContactData.hstr_;
  LOBYTE(isMailto) = v9 == 0;
  StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          &spszUri,
          pszUriFormatString,
          StringRawBuffer);
  if ( v12 >= 0 )
  {
    memset(&spszSourceAppUserModelId, 0, 25);
    v13 = WindowsGetStringRawBuffer(hwndSearchResults, 0LL);
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &spszSourceAppUserModelId,
            v13,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      lambda_505a8942f2d525dd488b6e92becd0c96_::_lambda_505a8942f2d525dd488b6e92becd0c96_(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v20,
        &spThis,
        (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&isMailto,
        (const APPLICATION_VIEW_SIZE_PREFERENCE *)&spszUri,
        &viewSizePreference,
        (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)&hwndSource,
        &a7,
        &hstrSourceAppUserModelId,
        &spszSourceAppUserModelId);
      v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_505a8942f2d525dd488b6e92becd0c96___(v15, v14);
      lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_((__int64 *)&v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppUserModelId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUri);
  this->Release(this);
  return (unsigned int)v12;
}
