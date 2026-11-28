/*
 * XREFs of ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180092368
 * Callers:
 *     ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180092308 (-GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008A67C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800926D0 (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180092728 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180092F78 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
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
    InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(this);
    v4 = InitResult;
    if ( InitResult < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1C2,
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
      EnterCriticalSection(&stru_1803B7C88);
      v21 = &stru_1803B7C88;
      string = 0LL;
      v8 = Microsoft::WRL::Wrappers::HString::Set(&string, &v19);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v10 = qword_1803B7C80;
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
        v9 = 464LL;
      }
      else
      {
        v9 = 461LL;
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
        (void *)0x1C7,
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
    (void *)0x1C0,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
    (const char *)0x80070057LL);
  return v4;
}
