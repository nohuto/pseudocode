/*
 * XREFs of ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x180092FC8
 * Callers:
 *     ?SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180093280 (-SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008A67C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::BackgroundCapability_::_Notify__lambda_f80cf306cbdce2bc14b91cddfd61ac20___ @ 0x1800911C0 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--BackgroundCapability.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800926D0 (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180092728 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180092F78 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState(
        _RTL_CRITICAL_SECTION *this,
        HSTRING a2,
        int a3)
{
  int InitResult; // eax
  unsigned int v6; // ebx
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v7; // rcx
  int CurrentUserSidString; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  PCWSTR StringRawBuffer; // rax
  RTL_SRWLOCK *v13; // rcx
  unsigned int *v15[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v20; // [rsp+80h] [rbp+20h] BYREF
  int v21; // [rsp+84h] [rbp+24h]
  HSTRING v22; // [rsp+88h] [rbp+28h] BYREF
  HSTRING string; // [rsp+98h] [rbp+38h] BYREF

  v22 = a2;
  v21 = HIDWORD(this);
  v15[1] = (unsigned int *)-2LL;
  v20 = 2;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(this);
  v6 = InitResult;
  if ( InitResult >= 0 )
  {
    if ( !a2 )
    {
      v6 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
        (const char *)0x80070057LL);
      return v6;
    }
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    CurrentUserSidString = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                             v7,
                             (LPWSTR *)&v16);
    v6 = CurrentUserSidString;
    if ( CurrentUserSidString < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
        (const char *)(unsigned int)CurrentUserSidString);
LABEL_14:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v16);
      return v6;
    }
    string = 0LL;
    v9 = Microsoft::WRL::Wrappers::HString::Set(&string, &v22);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v11 = qword_1803B7C80;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, __int64, bool))(*(_QWORD *)v11 + 56LL))(
             v11,
             v16,
             StringRawBuffer,
             32LL,
             a3 == 0);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v15[0] = (unsigned int *)&v20;
        SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::BackgroundCapability_::_Notify__lambda_f80cf306cbdce2bc14b91cddfd61ac20___(
          v13,
          v15);
        v6 = 0;
        goto LABEL_13;
      }
      v10 = 492LL;
    }
    else
    {
      v10 = 484LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)v9);
LABEL_13:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1DD,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
    (const char *)(unsigned int)InitResult);
  return v6;
}
