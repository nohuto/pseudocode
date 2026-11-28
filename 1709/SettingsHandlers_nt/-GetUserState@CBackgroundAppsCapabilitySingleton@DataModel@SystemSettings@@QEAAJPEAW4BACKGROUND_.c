/*
 * XREFs of ?GetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x1800928EC
 * Callers:
 *     ?GetValue@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800929B0 (-GetValue@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsEnabled@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180094190 (-get_IsEnabled@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180094230 (-get_IsSetByGroupPolicy@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008A67C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800926D0 (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetUserState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        enum BACKGROUND_ACCESS_USER_STATE *a2)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v3; // rcx
  int CurrentUserSidString; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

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
    CurrentUserSidString = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, enum BACKGROUND_ACCESS_USER_STATE *))(*(_QWORD *)qword_1803B7C80 + 24LL))(
                             qword_1803B7C80,
                             v8,
                             a2);
    v5 = CurrentUserSidString;
    if ( CurrentUserSidString >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 93LL;
  }
  else
  {
    v6 = 92LL;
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
