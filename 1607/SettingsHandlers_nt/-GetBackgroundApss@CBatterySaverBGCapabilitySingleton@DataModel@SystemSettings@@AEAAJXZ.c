/*
 * XREFs of ?GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008B664
 * Callers:
 *     ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18008D7A0 (-OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800787B4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18008B88C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  HRESULT CurrentUserSidString; // ebx
  LPVOID v3; // rbx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v4; // rcx
  unsigned __int16 *v6; // [rsp+38h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]
  __int64 v8; // [rsp+48h] [rbp-8h]
  __int64 v9; // [rsp+68h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  ppv = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CurrentUserSidString = CoCreateInstance(
                           &CLSID_ShellServiceHost,
                           0LL,
                           4u,
                           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                           &ppv);
  if ( CurrentUserSidString >= 0 )
  {
    v3 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    CurrentUserSidString = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
                             v3,
                             &SID_BackgroundAccessManagerService,
                             &GUID_e8809584_e1b9_41ae_a9cf_39e21b518a89,
                             &v9);
    if ( CurrentUserSidString >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v6);
      v7 = -1LL;
      v8 = -1LL;
      CurrentUserSidString = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                               v4,
                               &v6);
      if ( CurrentUserSidString >= 0 )
        CurrentUserSidString = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, char *, char *))(*(_QWORD *)v9 + 104LL))(
                                 v9,
                                 v6,
                                 (char *)this + 200,
                                 (char *)this + 208);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return (unsigned int)CurrentUserSidString;
}
