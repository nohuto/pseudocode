/*
 * XREFs of ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180124B0C
 * Callers:
 *     ?Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D8BA0 (-Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___ @ 0x18011FD10 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180124E28 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013E960 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

__int64 __fastcall CLanguageLogicSingleton::SetPrimaryLanguageProfile(
        CLanguageLogicSingleton *this,
        unsigned __int16 *a2)
{
  int updated; // ebx
  const wchar_t *v5; // [rsp+20h] [rbp-60h] BYREF
  int *v6; // [rsp+28h] [rbp-58h]
  int v7; // [rsp+30h] [rbp-50h] BYREF
  LPCWCH v8; // [rsp+38h] [rbp-48h]
  int v9; // [rsp+78h] [rbp-8h]
  CLanguageLogicSingleton *v10; // [rsp+90h] [rbp+10h] BYREF

  v10 = this;
  updated = CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(this, a2);
  if ( updated >= 0 )
  {
    updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&lpString2,
                (char *)a2,
                0xFFFFFFFFFFFFFFFFuLL);
    if ( updated >= 0 )
    {
      LODWORD(v10) = 20;
      updated = CLanguageDescriptionLogic::GetDisplayLanguageState(
                  qword_1803B9588,
                  a2,
                  (enum DISPLAY_LANGUAGE_STATE *)&v10);
      memset_0(&v7, 0, 0x50uLL);
      v8 = lpString2;
      v9 = (int)v10;
      v5 = L"LanguageInstalledProfilesCollection";
      v6 = &v7;
      v7 = 14;
      SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___(
        (__int64)&g_LanguageLogicSingleton,
        (__int64)&v5);
      v5 = L"LanguageInstalledProfile";
      v6 = &v7;
      SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___(
        (__int64)&g_LanguageLogicSingleton,
        (__int64)&v5);
    }
  }
  return (unsigned int)updated;
}
