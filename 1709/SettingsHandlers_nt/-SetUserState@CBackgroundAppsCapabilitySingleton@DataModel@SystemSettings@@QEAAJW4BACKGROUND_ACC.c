/*
 * XREFs of ?SetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x18009316C
 * Callers:
 *     ?SetValue@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180093240 (-SetValue@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008A67C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::BackgroundCapability_::_Notify__lambda_f80cf306cbdce2bc14b91cddfd61ac20___ @ 0x1800911C0 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--BackgroundCapability.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800926D0 (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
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
  RTL_SRWLOCK *v7; // rcx
  unsigned __int16 *v9; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v13; // [rsp+50h] [rbp+10h] BYREF
  unsigned int *v14; // [rsp+60h] [rbp+20h] BYREF

  v13 = a1;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  CurrentUserSidString = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                           v3,
                           (LPWSTR *)&v9);
  v5 = CurrentUserSidString;
  if ( CurrentUserSidString >= 0 )
  {
    CurrentUserSidString = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD))(*(_QWORD *)qword_1803B7C80
                                                                                          + 32LL))(
                             qword_1803B7C80,
                             v9,
                             a2);
    v5 = CurrentUserSidString;
    if ( CurrentUserSidString >= 0 )
    {
      LODWORD(v13) = 0;
      v14 = (unsigned int *)&v13;
      SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::BackgroundCapability_::_Notify__lambda_f80cf306cbdce2bc14b91cddfd61ac20___(
        v7,
        &v14);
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
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return v5;
}
