/*
 * XREFs of ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x1800A7484
 * Callers:
 *     ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x1800A7204 (-GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRIN.c)
 *     ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800A73E8 (-GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008BA40 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A780C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        enum SystemSettings::DataModel::BackgroundCapability *a3)
{
  int InitResult; // eax
  int v6; // ebx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v8; // rcx
  int CurrentUserSidString; // eax
  __int64 v10; // rbx
  PCWSTR StringRawBuffer; // rax
  _RTL_CRITICAL_SECTION *v12[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v17; // [rsp+80h] [rbp+20h] BYREF
  HSTRING v18; // [rsp+88h] [rbp+28h] BYREF
  HSTRING string; // [rsp+98h] [rbp+38h] BYREF

  v18 = a2;
  v17 = this;
  v12[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  v6 = InitResult;
  if ( InitResult >= 0 )
  {
    if ( !a2 )
    {
      *(_DWORD *)a3 = 0;
      return 2147500037LL;
    }
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    CurrentUserSidString = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                             v8,
                             &v13);
    v6 = CurrentUserSidString;
    if ( CurrentUserSidString >= 0 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180404810, (__int64)v12);
      string = 0LL;
      Microsoft::WRL::Wrappers::HString::Set(&string, &v18);
      v10 = *((_QWORD *)&xmmword_180404800 + 1);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v10 + 40LL))(
             v10,
             v13,
             StringRawBuffer,
             &v17);
      if ( v6 >= 0 )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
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
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x286,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
        (const char *)(unsigned int)CurrentUserSidString);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x279,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
      (const char *)(unsigned int)InitResult);
  }
  return (unsigned int)v6;
}
