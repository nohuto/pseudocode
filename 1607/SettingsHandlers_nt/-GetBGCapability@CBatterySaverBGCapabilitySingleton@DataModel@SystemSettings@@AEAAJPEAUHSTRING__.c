/*
 * XREFs of ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x18008B448
 * Callers:
 *     ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x18008B0C0 (-GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRIN.c)
 *     ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x18008B2E0 (-GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800787B4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18008B88C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        enum SystemSettings::DataModel::BackgroundCapability *a3)
{
  __int64 result; // rax
  HRESULT CurrentUserSidString; // ebx
  LPVOID v7; // rbx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v8; // rcx
  __int64 v9; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v13[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v17; // [rsp+90h] [rbp+20h] BYREF
  HSTRING v18; // [rsp+98h] [rbp+28h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+38h] BYREF

  v18 = a2;
  v17 = this;
  v13[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  result = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      ppv = 0LL;
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      CurrentUserSidString = CoCreateInstance(
                               &CLSID_ShellServiceHost,
                               0LL,
                               4u,
                               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                               &ppv);
      if ( CurrentUserSidString >= 0 )
      {
        v7 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        CurrentUserSidString = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
                                 v7,
                                 &SID_BackgroundAccessManagerService,
                                 &GUID_e8809584_e1b9_41ae_a9cf_39e21b518a89,
                                 &v11);
        if ( CurrentUserSidString >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
          v15 = -1LL;
          v16 = -1LL;
          CurrentUserSidString = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                                   v8,
                                   &v14);
          if ( CurrentUserSidString >= 0 )
          {
            Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044D3D8, (__int64)v13);
            string = 0LL;
            Microsoft::WRL::Wrappers::HString::Set(&string, &v18);
            v9 = v11;
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            CurrentUserSidString = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v9 + 24LL))(
                                     v9,
                                     v14,
                                     StringRawBuffer,
                                     &v17);
            if ( CurrentUserSidString >= 0 )
            {
              Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v13);
              if ( ((unsigned __int8)v17 & 0x20) != 0 )
              {
                *(_DWORD *)a3 = 1;
              }
              else if ( ((unsigned __int8)v17 & 2) != 0 )
              {
                *(_DWORD *)a3 = 3;
              }
              else if ( ((unsigned __int8)v17 & 0x10) != 0 )
              {
                *(_DWORD *)a3 = 4;
              }
              else
              {
                *(_DWORD *)a3 = ((unsigned __int8)v17 & 0x32) == 0 ? 2 : 0;
              }
            }
            WindowsDeleteString(string);
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v13);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
      return (unsigned int)CurrentUserSidString;
    }
    else
    {
      *(_DWORD *)a3 = 0;
      return 2147500037LL;
    }
  }
  return result;
}
