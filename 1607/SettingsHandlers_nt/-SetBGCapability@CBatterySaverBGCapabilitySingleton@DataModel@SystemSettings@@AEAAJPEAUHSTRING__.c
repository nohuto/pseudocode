/*
 * XREFs of ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x18008E1AC
 * Callers:
 *     ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18008DFE0 (-SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18008E044 (-SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800787B4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18008B88C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int a3,
        int a4)
{
  __int64 result; // rax
  HRESULT CurrentUserSidString; // ebx
  LPVOID v9; // rbx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v10; // rcx
  __int64 v11; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v13; // rbx
  PCWSTR v14; // rax
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rbx
  PCWSTR v18; // rax
  __int64 v19; // rbx
  PCWSTR v20; // rax
  int v21; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  unsigned int *v25[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v26; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27; // [rsp+68h] [rbp-18h]
  __int64 v28; // [rsp+70h] [rbp-10h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v29; // [rsp+A0h] [rbp+20h] BYREF
  HSTRING v30; // [rsp+A8h] [rbp+28h] BYREF

  v30 = a2;
  v29 = this;
  v25[1] = (unsigned int *)-2LL;
  v21 = 0;
  result = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  if ( (int)result >= 0 )
  {
    if ( !a2 )
      return 2147500037LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    ppv = 0LL;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CurrentUserSidString = CoCreateInstance(
                             &CLSID_ShellServiceHost,
                             0LL,
                             4u,
                             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                             &ppv);
    if ( CurrentUserSidString < 0 )
      goto LABEL_25;
    v9 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    CurrentUserSidString = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                             v9,
                             &SID_BackgroundAccessManagerService,
                             &GUID_e8809584_e1b9_41ae_a9cf_39e21b518a89,
                             &v23);
    if ( CurrentUserSidString < 0 )
      goto LABEL_25;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    CurrentUserSidString = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                             v10,
                             (LPWSTR *)&v26);
    if ( CurrentUserSidString < 0 )
      goto LABEL_25;
    if ( a3 )
      v21 = (a4 != 0) + 2;
    else
      v21 = 1;
    string = 0LL;
    Microsoft::WRL::Wrappers::HString::Set(&string, &v30);
    v11 = v23;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    CurrentUserSidString = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v11 + 24LL))(
                             v11,
                             v26,
                             StringRawBuffer,
                             &v29);
    if ( CurrentUserSidString < 0 )
    {
LABEL_24:
      WindowsDeleteString(string);
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v26);
      return (unsigned int)CurrentUserSidString;
    }
    if ( v21 == 1 )
    {
      LODWORD(v29) = (unsigned int)v29 | 0x20;
      v13 = v23;
      v14 = WindowsGetStringRawBuffer(string, 0LL);
      v15 = 32LL;
      goto LABEL_15;
    }
    if ( v21 != 2 )
    {
      if ( v21 == 3 )
      {
        v13 = v23;
        v14 = WindowsGetStringRawBuffer(string, 0LL);
        v15 = 2LL;
LABEL_15:
        v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, __int64, int))(*(_QWORD *)v13 + 40LL))(
                v13,
                v26,
                v14,
                v15,
                1);
        goto LABEL_16;
      }
LABEL_23:
      v25[0] = (unsigned int *)&v21;
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        (__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        v25);
      goto LABEL_24;
    }
    if ( ((unsigned __int8)v29 & 0x20) != 0 )
    {
      v17 = v23;
      v18 = WindowsGetStringRawBuffer(string, 0LL);
      v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, __int64, _DWORD))(*(_QWORD *)v17 + 40LL))(
              v17,
              v26,
              v18,
              32LL,
              0);
    }
    else
    {
      if ( ((unsigned __int8)v29 & 2) == 0 )
        goto LABEL_23;
      v19 = v23;
      v20 = WindowsGetStringRawBuffer(string, 0LL);
      v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, __int64, _DWORD))(*(_QWORD *)v19 + 40LL))(
              v19,
              v26,
              v20,
              2LL,
              0);
    }
LABEL_16:
    CurrentUserSidString = v16;
    if ( v16 < 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
  return result;
}
