/*
 * XREFs of ?_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800FCED4
 * Callers:
 *     ?HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FAE80 (-HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Language.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x1801112E8 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::_UpdateLanguageDescription(
        const unsigned __int16 **this)
{
  int LanguageDescriptionResourceId; // esi
  int v3; // edi
  const unsigned __int16 *v4; // r14
  unsigned __int16 **v5; // r8
  unsigned __int16 *v6; // rcx
  unsigned __int16 v8[4]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]
  int v11; // [rsp+70h] [rbp+30h] BYREF
  SystemSettings::DataModel *v12; // [rsp+78h] [rbp+38h] BYREF

  v11 = 20;
  LanguageDescriptionResourceId = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                                    (CLanguageLogicSingleton *)this,
                                    this[30],
                                    (enum DISPLAY_LANGUAGE_STATE *)&v11,
                                    (const unsigned __int16 **)&v12);
  if ( LanguageDescriptionResourceId >= 0 )
  {
    v3 = v11;
    if ( v11 == *((_DWORD *)this + 82) )
    {
      if ( (v11 & 0xFFFFFFFB) == 0 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(this + 4),
          (const WCHAR *)&stru_180345870);
    }
    else
    {
      v4 = 0LL;
      *(_QWORD *)v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      if ( v11 != 20 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
        v9 = -1LL;
        v10 = -1LL;
        LanguageDescriptionResourceId = SystemSettings::DataModel::GetResourceStringById(v12, (STRSAFE_LPWSTR *)v8, v5);
        v4 = *(const unsigned __int16 **)v8;
      }
      if ( LanguageDescriptionResourceId >= 0 )
      {
        *((_DWORD *)this + 82) = v3;
        *(_QWORD *)v8 = 0LL;
        v10 = 0LL;
        v9 = 0LL;
        v6 = (unsigned __int16 *)this[36];
        if ( v6 )
          CoTaskMemFree(v6);
        this[36] = v4;
        this[38] = (const unsigned __int16 *)-1LL;
        this[37] = (const unsigned __int16 *)-1LL;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(this + 4),
          (const WCHAR *)&stru_180345870);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
    }
  }
  return (unsigned int)LanguageDescriptionResourceId;
}
