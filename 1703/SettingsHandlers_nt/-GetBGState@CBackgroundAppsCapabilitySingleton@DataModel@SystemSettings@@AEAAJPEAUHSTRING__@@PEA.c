/*
 * XREFs of ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180096D10
 * Callers:
 *     ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180096CA8 (-GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008BA40 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009707C (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2,
        enum SystemSettings::DataModel::BackgroundCapability *a3)
{
  unsigned int v4; // ebx
  int InitResult; // eax
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v6; // rcx
  int CurrentUserSidString; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v17; // [rsp+70h] [rbp+20h] BYREF
  int v18; // [rsp+74h] [rbp+24h]
  HSTRING v19; // [rsp+78h] [rbp+28h] BYREF
  HSTRING string; // [rsp+80h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+88h] [rbp+38h] BYREF

  v19 = a2;
  v18 = HIDWORD(this);
  v17 = 0;
  *(_DWORD *)a3 = 2;
  if ( a2 )
  {
    InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    v4 = InitResult;
    if ( InitResult < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1BE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
        (const char *)(unsigned int)InitResult);
      return v4;
    }
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    CurrentUserSidString = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                             v6,
                             &v13);
    v4 = CurrentUserSidString;
    if ( CurrentUserSidString >= 0 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1804045C8, (__int64)&v21);
      string = 0LL;
      v8 = Microsoft::WRL::Wrappers::HString::Set(&string, &v19);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v10 = qword_1804045C0;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, int *))(*(_QWORD *)v10 + 40LL))(
               v10,
               v13,
               StringRawBuffer,
               &v17);
        v4 = v8;
        if ( v8 >= 0 )
        {
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v21);
          *(_DWORD *)a3 = (v17 & 0x20) == 0;
          v4 = 0;
          goto LABEL_13;
        }
        v9 = 460LL;
      }
      else
      {
        v9 = 457LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
        (const char *)(unsigned int)v8);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1C3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
        (const char *)(unsigned int)CurrentUserSidString);
    }
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
    return v4;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BC,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
    (const char *)0x80070057LL);
  return v4;
}
