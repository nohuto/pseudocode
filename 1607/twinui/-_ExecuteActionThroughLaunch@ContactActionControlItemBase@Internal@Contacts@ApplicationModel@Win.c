/*
 * XREFs of ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x180339BA8
 * Callers:
 *     ?ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x180337660 (-ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x18032E7D8 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x180334D14 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activati_ea_180334D14.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x180339990 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x180339D4C (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughLaunch(
        __int64 a1,
        HWND a2,
        int a3,
        HSTRING a4,
        __int64 a5)
{
  int ContactsProvider; // eax
  HSTRING v10; // r8
  HSTRING v11; // rbx
  int v12; // edi
  __int64 v13; // r8
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // rax
  HSTRING v15; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v17; // rcx
  HSTRING string; // [rsp+50h] [rbp-41h] BYREF
  HSTRING v20; // [rsp+58h] [rbp-39h] BYREF
  HSTRING v21; // [rsp+60h] [rbp-31h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v22; // [rsp+68h] [rbp-29h] BYREF
  const unsigned __int16 *v23; // [rsp+70h] [rbp-21h] BYREF
  const unsigned __int16 *v24; // [rsp+78h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-11h] BYREF
  HSTRING v26; // [rsp+98h] [rbp+7h]

  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v21 = 0LL;
  WindowsDeleteString(0LL);
  v20 = 0LL;
  ContactsProvider = InternalGetContactsProvider(&v20, &v21, &string);
  v11 = string;
  v12 = ContactsProvider;
  if ( ContactsProvider >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v20,
                         0LL,
                         v10) )
    {
      v14 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(a1 + 40);
      v15 = *(HSTRING *)(a1 + 96);
      string = 0LL;
      v22 = v14;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v15, 0LL);
      v17 = *(HSTRING *)(a1 + 72);
      v23 = StringRawBuffer;
      v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v17, 0LL);
      v12 = Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
              (CLaunchActivatedEventArgs **)&string,
              &v24,
              &v23,
              &v22);
      if ( v12 >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        v12 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
                (HSTRING *)a1,
                (struct Windows::ApplicationModel::Activation::IActivatedEventArgs *)string,
                v26,
                3,
                a2,
                a3,
                a4,
                a5,
                v11);
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&string);
    }
    else
    {
      Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
        a1,
        L"ms-windows-store:PDP?PFN=%1",
        v13,
        a2,
        a3,
        a4,
        a5);
    }
  }
  WindowsDeleteString(v11);
  WindowsDeleteString(v21);
  WindowsDeleteString(v20);
  return (unsigned int)v12;
}
