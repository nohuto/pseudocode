/*
 * XREFs of ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B3098
 * Callers:
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800B1D60 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B31C8 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 *     ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B3668 (-_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A5F38 (-GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        struct WCM_INTERFACE_PROPERTIES *a2)
{
  HRESULT NetworkName; // ebx
  LPVOID v4; // rdi
  unsigned __int16 *v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h]
  __int64 v7; // [rsp+48h] [rbp-8h]
  SystemSettings::DataModel::CConnectionWcmListener *v8; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF

  v8 = this;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    NetworkName = GetNetworkName((const struct _GUID *)a2, &v5);
  }
  else
  {
    if ( *((_DWORD *)a2 + 4) != 3 )
      goto LABEL_9;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    NetworkName = CoCreateInstance(
                    &CLSID_MbaeManagerInternal,
                    0LL,
                    0x17u,
                    &GUID_b1874de5_5f25_4397_b439_aa6b4f09f40c,
                    &ppv);
    if ( NetworkName >= 0 )
    {
      v4 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
      v6 = -1LL;
      v7 = -1LL;
      NetworkName = (*(__int64 (__fastcall **)(LPVOID, struct WCM_INTERFACE_PROPERTIES *, unsigned __int16 **, SystemSettings::DataModel::CConnectionWcmListener **))(*(_QWORD *)v4 + 72LL))(
                      v4,
                      a2,
                      &v5,
                      &v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  if ( NetworkName >= 0 )
    StringCchCopyW((unsigned __int16 *)a2 + 15, 0x104uLL, v5);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
}
