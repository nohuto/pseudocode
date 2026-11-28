/*
 * XREFs of ?_IsFirstPrimaryLanguage@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAA_NAEAU_LanguageSettingNotificationItem@@@Z @ 0x180103FA8
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801016A0 (-HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18022D73C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_IsFirstPrimaryLanguage(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        const wchar_t **a2)
{
  _DWORD *Value; // rsi
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  unsigned int v8; // r15d
  int LangDBStringProperty; // ebx
  volatile signed __int32 *v10; // rdi
  const WCHAR *v11; // rbx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  bool v16; // bl
  unsigned int v17; // edx
  __int64 v18; // r14
  __int64 v20; // [rsp+30h] [rbp-D8h]
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v22; // [rsp+40h] [rbp-C8h] BYREF
  DWORD v23; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD TlsValue[3]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR String2[128]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR String1[128]; // [rsp+168h] [rbp+60h] BYREF

  TlsValue[2] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v7],
      (char)this,
      a2[1]);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 31) )
  {
    memset_0(String2, 0, sizeof(String2));
    if ( GetLangDBStringProperty(Bcp47GetMuiForm, a2[1], 128, (unsigned __int16 *)String2) >= 0 )
    {
      v24 = 0;
      v8 = 0;
      if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
                  *((_QWORD *)this + 31),
                  &v24) >= 0 )
      {
        do
        {
          if ( v8 >= v24 )
            break;
          v22 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          LangDBStringProperty = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                                   *((_QWORD *)this + 31),
                                   v8,
                                   &v22);
          if ( LangDBStringProperty >= 0 )
          {
            string = 0LL;
            v10 = v22;
            WindowsDeleteString(0LL);
            string = 0LL;
            LangDBStringProperty = (*(__int64 (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v10 + 48LL))(
                                     v10,
                                     &string);
            if ( LangDBStringProperty >= 0 )
            {
              v11 = WindowsGetStringRawBuffer(string, 0LL) + 36;
              if ( CompareStringOrdinal((LPCWCH)a2[1], -1, v11, -1, 1) == 2 )
              {
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  v14 = 5 * (*Value + 1);
                  if ( v14 > 0x1E1 )
                    v15 = 0LL;
                  else
                    v15 = 479LL - v14;
                  WPP_SF_s(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x1Cu,
                    &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
                    &asc_18030A100[v15]);
                }
                goto LABEL_30;
              }
              memset_0(String1, 0, sizeof(String1));
              LangDBStringProperty = GetLangDBStringProperty(
                                       Bcp47GetMuiForm,
                                       (const unsigned __int16 *)v11,
                                       128,
                                       (unsigned __int16 *)String1);
              if ( LangDBStringProperty >= 0 && CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
              {
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  v12 = 5 * (*Value + 1);
                  if ( v12 > 0x1E1 )
                    v13 = 0LL;
                  else
                    v13 = 479LL - v12;
                  WPP_SF_s(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x1Du,
                    &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
                    &asc_18030A100[v13]);
                }
                *((_BYTE *)a2 + 68) = 0;
LABEL_30:
                WindowsDeleteString(string);
                string = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
                v5 = (PVOID *)WPP_GLOBAL_Control;
                goto LABEL_38;
              }
            }
            WindowsDeleteString(string);
            string = 0LL;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          ++v8;
        }
        while ( LangDBStringProperty >= 0 );
      }
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_38:
  v16 = *((_BYTE *)a2 + 68) != 0;
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v20) = v16;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x1Eu,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v18],
      this,
      v20,
      string);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return v16;
}
