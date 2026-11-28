/*
 * XREFs of ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x18008B124
 * Callers:
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008C2D0 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800787B4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18008B88C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int *a3)
{
  __int64 result; // rax
  unsigned __int32 v6; // edi
  HRESULT Instance; // eax
  LPVOID v8; // rbx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v9; // rcx
  __int64 v10; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v17; // [rsp+80h] [rbp+20h] BYREF
  HSTRING v18; // [rsp+88h] [rbp+28h] BYREF
  HSTRING string; // [rsp+98h] [rbp+38h] BYREF

  v18 = a2;
  v17 = this;
  ppv[1] = (LPVOID)-2LL;
  result = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  v6 = 0;
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      ppv[0] = 0LL;
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      Instance = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
      if ( Instance < 0
        || (v8 = ppv[0],
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12),
            Instance = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                         v8,
                         &SID_BackgroundAccessManagerService,
                         &GUID_e8809584_e1b9_41ae_a9cf_39e21b518a89,
                         &v12),
            Instance < 0)
        || (Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14),
            v15 = -1LL,
            v16 = -1LL,
            Instance = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(v9, &v14),
            Instance < 0) )
      {
        v6 = Instance;
      }
      else
      {
        string = 0LL;
        Microsoft::WRL::Wrappers::HString::Set(&string, &v18);
        v10 = v12;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        *a3 = (*(int (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v10 + 24LL))(
                v10,
                v14,
                StringRawBuffer,
                &v17) >= 0;
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
      return v6;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
