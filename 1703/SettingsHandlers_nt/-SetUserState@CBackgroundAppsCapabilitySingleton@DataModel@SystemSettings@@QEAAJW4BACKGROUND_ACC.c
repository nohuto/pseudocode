/*
 * XREFs of ?SetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x180097A24
 * Callers:
 *     ?SetValue@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180097B00 (-SetValue@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008BA40 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009707C (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetUserState(
        __int64 a1,
        unsigned int a2)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v3; // rcx
  int CurrentUserSidString; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v12; // [rsp+50h] [rbp+10h] BYREF
  __int64 *v13; // [rsp+60h] [rbp+20h] BYREF

  v12 = a1;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  CurrentUserSidString = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                           v3,
                           (LPWSTR *)&v8);
  v5 = CurrentUserSidString;
  if ( CurrentUserSidString >= 0 )
  {
    CurrentUserSidString = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD))(*(_QWORD *)qword_1804045C0
                                                                                          + 32LL))(
                             qword_1804045C0,
                             v8,
                             a2);
    v5 = CurrentUserSidString;
    if ( CurrentUserSidString >= 0 )
    {
      LODWORD(v12) = 0;
      v13 = &v12;
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        &v13);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 101LL;
  }
  else
  {
    v6 = 100LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.h",
    (const char *)(unsigned int)CurrentUserSidString);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return v5;
}
