/*
 * XREFs of ?PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18002A004
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18019B88C (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x180050E7C (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18008C5AC (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800AAEF0 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800AD648 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18019AF3C (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromShellItem(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        const WCHAR *a2)
{
  void **ppv; // rax
  HRESULT String; // ebx
  __int64 v6; // rbx
  __int64 v8; // [rsp+38h] [rbp-39h] BYREF
  __int64 v9; // [rsp+40h] [rbp-31h] BYREF
  _DWORD v10[4]; // [rsp+48h] [rbp-29h] BYREF
  PROPERTYKEY v11; // [rsp+58h] [rbp-19h] BYREF
  __int64 v12; // [rsp+78h] [rbp+7h]
  __int128 v13; // [rsp+80h] [rbp+Fh] BYREF
  int v14; // [rsp+90h] [rbp+1Fh]
  PROPERTYKEY v15; // [rsp+94h] [rbp+23h]

  v12 = -2LL;
  v8 = 0LL;
  v9 = 0LL;
  v13 = PKEY_Tile_LongDisplayName;
  v14 = 11;
  v15 = PKEY_ItemNameDisplay;
  ppv = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v9);
  String = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
  if ( String >= 0 )
  {
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((unsigned int)&v8, v9, 0, (unsigned int)&v13, 2);
    if ( String >= 0 )
    {
      v11.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      v11.pid = 11;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 272);
      *((_QWORD *)this + 35) = -1LL;
      *((_QWORD *)this + 36) = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v8, &v11, (char *)this + 272) >= 0
        || (v11 = PKEY_ItemNameDisplay,
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 272),
            *((_QWORD *)this + 35) = -1LL,
            *((_QWORD *)this + 36) = -1LL,
            String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v8, &v11, (char *)this + 272),
            String >= 0) )
      {
        v6 = v9;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 296);
        *((_QWORD *)this + 38) = -1LL;
        *((_QWORD *)this + 39) = -1LL;
        String = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 40LL))(
                   v6,
                   2147647488LL,
                   (char *)this + 296);
        if ( String >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
          String = SystemSettings::DataModel::PropValueHelper::CreateString(
                     *((const unsigned __int16 **)this + 37),
                     (struct IInspectable **)this + 32);
          if ( String >= 0 )
          {
            String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                       (unsigned int)&v8,
                       v9,
                       0,
                       (unsigned int)&PKEY_Tile_Background,
                       1);
            if ( String >= 0 )
            {
              v11.fmtid = (GUID)PKEY_Tile_Background;
              v11.pid = 4;
              String = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v11, v10);
              if ( String >= 0 )
                *((_DWORD *)this + 66) = v10[0];
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v8);
  return (unsigned int)String;
}
