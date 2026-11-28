/*
 * XREFs of ?_IsFirstPrimaryLanguage@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAA_NAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FCAC8
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FAC00 (-HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18005F790 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801E5DC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E5DC0.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180240948 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_IsFirstPrimaryLanguage(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        LPCWCH *a2)
{
  unsigned int v4; // esi
  int LangDBStringProperty; // ebx
  __int64 v6; // rbx
  PCWSTR StringRawBuffer; // rbx
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR String2[128]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String1[128]; // [rsp+158h] [rbp+50h] BYREF

  v11[1] = -2LL;
  if ( *((_QWORD *)this + 33) )
  {
    memset_0(String2, 0, sizeof(String2));
    if ( GetLangDBStringProperty(Bcp47GetMuiForm, (const unsigned __int16 *)a2[1], 128, (unsigned __int16 *)String2) >= 0 )
    {
      LODWORD(v11[0]) = 0;
      v4 = 0;
      if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                  *((_QWORD *)this + 33),
                  v11) >= 0 )
      {
        while ( v4 < LODWORD(v11[0]) )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          LangDBStringProperty = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                                   *((_QWORD *)this + 33),
                                   v4,
                                   &v10);
          if ( LangDBStringProperty >= 0 )
          {
            string = 0LL;
            v6 = v10;
            WindowsDeleteString(0LL);
            string = 0LL;
            LangDBStringProperty = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &string);
            if ( LangDBStringProperty >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              if ( CompareStringOrdinal(a2[1], -1, StringRawBuffer + 36, -1, 1) == 2 )
                goto LABEL_14;
              memset_0(String1, 0, sizeof(String1));
              LangDBStringProperty = GetLangDBStringProperty(
                                       Bcp47GetMuiForm,
                                       (const unsigned __int16 *)StringRawBuffer + 36,
                                       128,
                                       (unsigned __int16 *)String1);
              if ( LangDBStringProperty >= 0 && CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
              {
                *((_BYTE *)a2 + 76) = 0;
LABEL_14:
                WindowsDeleteString(string);
                string = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
                return *((_BYTE *)a2 + 76);
              }
            }
            WindowsDeleteString(string);
            string = 0LL;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          ++v4;
          if ( LangDBStringProperty < 0 )
            return *((_BYTE *)a2 + 76);
        }
      }
    }
  }
  return *((_BYTE *)a2 + 76);
}
