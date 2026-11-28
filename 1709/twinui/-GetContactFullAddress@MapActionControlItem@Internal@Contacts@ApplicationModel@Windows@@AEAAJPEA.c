/*
 * XREFs of ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactAddress@345@PEAPEAUHSTRING__@@@Z @ 0x18021E4FC
 * Callers:
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x18021F55C (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetContactFullAddress(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        Windows::ApplicationModel::Contacts::IContactAddress *pContactAddress,
        HSTRING__ **phstrConcatFullAddress)
{
  HSTRING__ *hstr; // rbx
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v6; // rax
  int v7; // edi
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v8; // rax
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v9; // rax
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v10; // rax
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v11; // rax
  PCWSTR StringRawBuffer; // r15
  PCWSTR v13; // r14
  PCWSTR v14; // rsi
  PCWSTR v15; // rdi
  PCWSTR v16; // rax
  Microsoft::WRL::Details::Dummy v17; // r8
  Microsoft::WRL::Wrappers::HString strLocality; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HString strStreetAddress; // [rsp+48h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-8h]
  Microsoft::WRL::Wrappers::HString strFullAddress; // [rsp+B0h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString strCountry; // [rsp+B8h] [rbp+48h] BYREF
  Microsoft::WRL::Wrappers::HString strPostalCode; // [rsp+C0h] [rbp+50h] BYREF
  Microsoft::WRL::Wrappers::HString strRegion; // [rsp+C8h] [rbp+58h] BYREF

  strFullAddress.hstr_ = (HSTRING__ *)this;
  hstr = 0LL;
  *phstrConcatFullAddress = 0LL;
  strStreetAddress.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v6 = pContactAddress->__vftable;
  strStreetAddress.hstr_ = 0LL;
  v7 = v6->get_StreetAddress(pContactAddress, &strStreetAddress.hstr_);
  if ( v7 >= 0 )
  {
    strLocality.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    v8 = pContactAddress->__vftable;
    strLocality.hstr_ = 0LL;
    v7 = v8->get_Locality(pContactAddress, &strLocality.hstr_);
    if ( v7 >= 0 )
    {
      strRegion.hstr_ = 0LL;
      WindowsDeleteString(0LL);
      v9 = pContactAddress->__vftable;
      strRegion.hstr_ = 0LL;
      v7 = v9->get_Region(pContactAddress, &strRegion.hstr_);
      if ( v7 >= 0 )
      {
        strPostalCode.hstr_ = 0LL;
        WindowsDeleteString(0LL);
        v10 = pContactAddress->__vftable;
        strPostalCode.hstr_ = 0LL;
        v7 = v10->get_PostalCode(pContactAddress, &strPostalCode.hstr_);
        if ( v7 >= 0 )
        {
          strCountry.hstr_ = 0LL;
          WindowsDeleteString(0LL);
          v11 = pContactAddress->__vftable;
          strCountry.hstr_ = 0LL;
          v7 = v11->get_Country(pContactAddress, &strCountry.hstr_);
          if ( v7 >= 0 )
          {
            strRef._cchStringData = 0LL;
            strRef._cchStringDataCapacity = 0LL;
            v22 = 0LL;
            StringRawBuffer = WindowsGetStringRawBuffer(strCountry.hstr_, 0LL);
            v13 = WindowsGetStringRawBuffer(strPostalCode.hstr_, 0LL);
            v14 = WindowsGetStringRawBuffer(strRegion.hstr_, 0LL);
            v15 = WindowsGetStringRawBuffer(strLocality.hstr_, 0LL);
            v16 = WindowsGetStringRawBuffer(strStreetAddress.hstr_, 0LL);
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strRef._cchStringData,
                   L"%s,%s,%s,%s,%s",
                   v16,
                   v15,
                   v14,
                   v13,
                   StringRawBuffer);
            if ( v7 >= 0 )
            {
              strRef._pszStringData = (wchar_t *)strRef._cchStringData;
              strFullAddress.hstr_ = 0LL;
              v7 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                     &strFullAddress,
                     &strRef,
                     v17);
              if ( v7 < 0 )
              {
                hstr = strFullAddress.hstr_;
              }
              else
              {
                *phstrConcatFullAddress = strFullAddress.hstr_;
                strFullAddress.hstr_ = 0LL;
              }
              WindowsDeleteString(hstr);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strRef._cchStringData);
          }
          WindowsDeleteString(strCountry.hstr_);
        }
        WindowsDeleteString(strPostalCode.hstr_);
      }
      WindowsDeleteString(strRegion.hstr_);
    }
    WindowsDeleteString(strLocality.hstr_);
  }
  WindowsDeleteString(strStreetAddress.hstr_);
  return (unsigned int)v7;
}
