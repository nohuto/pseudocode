/*
 * XREFs of ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011274C
 * Callers:
 *     ?Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800FB180 (-Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___ @ 0x18010D828 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112A38 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLanguageLogicSingleton::SetPrimaryLanguageProfile(
        CLanguageLogicSingleton *this,
        unsigned __int16 *a2)
{
  int updated; // ebx
  const wchar_t *v5; // [rsp+20h] [rbp-68h] BYREF
  int *v6; // [rsp+28h] [rbp-60h]
  int v7; // [rsp+30h] [rbp-58h] BYREF
  LPCWCH v8; // [rsp+38h] [rbp-50h]

  updated = CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(this, a2);
  if ( updated >= 0 )
  {
    updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&lpString2,
                (char *)a2,
                0xFFFFFFFFFFFFFFFFuLL);
    if ( updated >= 0 )
    {
      memset_0(&v7, 0, 0x50uLL);
      v8 = lpString2;
      v7 = 14;
      v5 = L"LanguageInstalledProfilesCollection";
      v6 = &v7;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
        (__int64)&g_LanguageLogicSingleton,
        (__int64)&v5);
      v5 = L"LanguageInstalledProfile";
      v6 = &v7;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
        (__int64)&g_LanguageLogicSingleton,
        (__int64)&v5);
    }
  }
  return (unsigned int)updated;
}
