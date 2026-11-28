/*
 * XREFs of ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x180340180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180337228 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18033A058 (--$ActivateInstance@V-$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x18033FAC8 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0PEBG@Z @ 0x18033FF38 (-_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@Applica.c)
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x180340AFC (-_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CreateItemFromConnectedServiceAccount(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        IAgileReference *a5,
        _QWORD *a6)
{
  int ConnectedServiceAccountData; // eax
  HSTRING v11; // rbx
  int Instance; // r14d
  HSTRING v13; // rdi
  HSTRING v14; // rsi
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v16; // rax
  IUnknown *v17; // r13
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r15
  struct Windows::ApplicationModel::Contacts::IContact2 *v20; // r12
  HSTRING Reserved1; // r14
  int v22; // eax
  HSTRING string; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-41h] BYREF
  HSTRING v26; // [rsp+60h] [rbp-39h] BYREF
  __int64 v27; // [rsp+68h] [rbp-31h]
  _QWORD *v28; // [rsp+70h] [rbp-29h]
  IAgileReference *v29; // [rsp+78h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-19h] BYREF
  __int64 v31; // [rsp+98h] [rbp-1h]

  v29 = a5;
  v27 = a1;
  v28 = a6;
  *a6 = 0LL;
  WindowsDeleteString(0LL);
  v25 = 0LL;
  WindowsDeleteString(0LL);
  v26 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ConnectedServiceAccountData = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
                                  a2,
                                  a3,
                                  a4,
                                  (unsigned int)&string,
                                  (__int64)&v26,
                                  (__int64)&v25);
  v11 = string;
  Instance = ConnectedServiceAccountData;
  v13 = v26;
  v14 = v25;
  if ( ConnectedServiceAccountData >= 0 && string )
  {
    string = 0LL;
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.Contact",
      0x2Au,
      0x29u);
    Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>>(
                 v31,
                 (__int64 *)&string);
    if ( Instance >= 0 )
    {
      Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
                   *(struct Windows::ApplicationModel::Contacts::IContact2 **)(a1 + 96),
                   (struct Windows::ApplicationModel::Contacts::IContact2 *)string);
      if ( Instance >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
        Instance = Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CopyMatchingContactConnectedServiceAccounts(
                     *(struct Windows::ApplicationModel::Contacts::IContact2 **)(a1 + 96),
                     (struct Windows::ApplicationModel::Contacts::IContact2 *)string,
                     StringRawBuffer);
        if ( Instance >= 0 )
        {
          v16 = (HSTRING)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
          v17 = *(IUnknown **)(a1 + 104);
          v25 = v16;
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v25);
          v19 = *(HSTRING *)(a1 + 56);
          v20 = (struct Windows::ApplicationModel::Contacts::IContact2 *)string;
          Reserved1 = (HSTRING)v18[1].Reserved.Reserved1;
          v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 112LL))(v27);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       v22,
                       v20,
                       v19,
                       Reserved1,
                       v14,
                       v13,
                       v11,
                       v17,
                       v29,
                       v28);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  WindowsDeleteString(v14);
  WindowsDeleteString(v13);
  WindowsDeleteString(v11);
  return (unsigned int)Instance;
}
