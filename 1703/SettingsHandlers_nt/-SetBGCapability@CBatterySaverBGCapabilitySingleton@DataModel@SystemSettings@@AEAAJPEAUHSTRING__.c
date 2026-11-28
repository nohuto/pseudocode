/*
 * XREFs of ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x1800A7C04
 * Callers:
 *     ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x1800A7AE4 (-SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x1800A7B84 (-SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008BA40 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A780C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int a3,
        int a4)
{
  int InitResult; // eax
  int v8; // ebx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v10; // rcx
  int CurrentUserSidString; // eax
  __int64 v12; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v14; // rbx
  PCWSTR v15; // rax
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rbx
  PCWSTR v19; // rax
  __int64 v20; // rbx
  PCWSTR v21; // rax
  int v22; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h]
  __int64 v27; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v29; // [rsp+A0h] [rbp+30h] BYREF
  HSTRING v30; // [rsp+A8h] [rbp+38h] BYREF

  v30 = a2;
  v29 = this;
  v24[1] = -2LL;
  v22 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  v8 = InitResult;
  if ( InitResult >= 0 )
  {
    if ( !a2 )
      return 2147500037LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    CurrentUserSidString = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                             v10,
                             (LPWSTR *)&v25);
    v8 = CurrentUserSidString;
    if ( CurrentUserSidString < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2CC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
        (const char *)(unsigned int)CurrentUserSidString);
LABEL_25:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v25);
      return (unsigned int)v8;
    }
    if ( a3 )
      v22 = (a4 != 0) + 2;
    else
      v22 = 1;
    string = 0LL;
    Microsoft::WRL::Wrappers::HString::Set(&string, &v30);
    v12 = *((_QWORD *)&xmmword_180404800 + 1);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v12 + 40LL))(
           v12,
           v25,
           StringRawBuffer,
           &v29);
    if ( v8 < 0 )
    {
LABEL_24:
      WindowsDeleteString(string);
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      goto LABEL_25;
    }
    if ( v22 == 1 )
    {
      LODWORD(v29) = (unsigned int)v29 | 0x20;
      v14 = *((_QWORD *)&xmmword_180404800 + 1);
      v15 = WindowsGetStringRawBuffer(string, 0LL);
      v16 = 32LL;
      goto LABEL_15;
    }
    if ( v22 != 2 )
    {
      if ( v22 == 3 )
      {
        v14 = *((_QWORD *)&xmmword_180404800 + 1);
        v15 = WindowsGetStringRawBuffer(string, 0LL);
        v16 = 2LL;
LABEL_15:
        v17 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, __int64, int))(*(_QWORD *)v14 + 56LL))(
                v14,
                v25,
                v15,
                v16,
                1);
        goto LABEL_16;
      }
LABEL_23:
      v24[0] = &v22;
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        v24);
      goto LABEL_24;
    }
    if ( ((unsigned __int8)v29 & 0x20) != 0 )
    {
      v18 = *((_QWORD *)&xmmword_180404800 + 1);
      v19 = WindowsGetStringRawBuffer(string, 0LL);
      v17 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, __int64, _DWORD))(*(_QWORD *)v18 + 56LL))(
              v18,
              v25,
              v19,
              32LL,
              0);
    }
    else
    {
      if ( ((unsigned __int8)v29 & 2) == 0 )
        goto LABEL_23;
      v20 = *((_QWORD *)&xmmword_180404800 + 1);
      v21 = WindowsGetStringRawBuffer(string, 0LL);
      v17 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, __int64, _DWORD))(*(_QWORD *)v20 + 56LL))(
              v20,
              v25,
              v21,
              2LL,
              0);
    }
LABEL_16:
    v8 = v17;
    if ( v17 < 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2C0,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
    (const char *)(unsigned int)InitResult);
  return (unsigned int)v8;
}
