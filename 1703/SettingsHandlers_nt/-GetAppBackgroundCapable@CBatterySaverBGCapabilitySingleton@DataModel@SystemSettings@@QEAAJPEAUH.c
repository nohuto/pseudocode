/*
 * XREFs of ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800A7294
 * Callers:
 *     ?IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3EC0 (-IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?GetTaskPolicy@DataModel@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4TaskPolicy@12@@Z @ 0x1800A7E64 (-GetTaskPolicy@DataModel@SystemSettings@@YAJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008BA40 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A780C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int *a3)
{
  int InitResult; // eax
  unsigned int v6; // ebx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v8; // rcx
  int CurrentUserSidString; // eax
  __int64 v10; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v16; // [rsp+70h] [rbp+20h] BYREF
  HSTRING v17; // [rsp+78h] [rbp+28h] BYREF
  HSTRING string; // [rsp+88h] [rbp+38h] BYREF

  v17 = a2;
  v16 = this;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  v6 = InitResult;
  if ( InitResult >= 0 )
  {
    if ( !a2 )
      return 2147500037LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    CurrentUserSidString = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                             v8,
                             &v12);
    v6 = CurrentUserSidString;
    if ( CurrentUserSidString >= 0 )
    {
      string = 0LL;
      Microsoft::WRL::Wrappers::HString::Set(&string, &v17);
      LODWORD(v16) = 0;
      v10 = *((_QWORD *)&xmmword_180404800 + 1);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      *a3 = (*(int (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v10 + 40LL))(
              v10,
              v12,
              StringRawBuffer,
              &v16) >= 0;
      WindowsDeleteString(string);
      string = 0LL;
      v6 = 0;
      WindowsDeleteString(0LL);
      string = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1BC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
        (const char *)(unsigned int)CurrentUserSidString);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1AF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
      (const char *)(unsigned int)InitResult);
  }
  return v6;
}
