/*
 * XREFs of ?_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180103A30
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801016A0 (-HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801036B4 (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 *     ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801044B0 (-_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSe.c)
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801049B0 (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_GetLanguageIndex(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        const wchar_t **a2)
{
  _DWORD *Value; // rsi
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  int Size; // ebx
  unsigned int v9; // r14d
  volatile signed __int32 *v10; // rdi
  const WCHAR *StringRawBuffer; // rax
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // r15
  BOOL bIgnoreCase[2]; // [rsp+28h] [rbp-E0h]
  __int64 v18; // [rsp+30h] [rbp-D8h]
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v21; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v22; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD TlsValue[3]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String1[264]; // [rsp+78h] [rbp-90h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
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
      0x16u,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v7],
      (char)this,
      a2[1]);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  Size = -2147418113;
  if ( *((_QWORD *)this + 31) )
  {
    Size = StringCchPrintfW(
             (unsigned __int16 *)String1,
             260LL,
             L"%ws_%ws",
             L"LanguageInstalledProfilesCollection",
             a2[1]);
    if ( Size >= 0 )
    {
      v9 = 0;
      LODWORD(v20) = 0;
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
               *((_QWORD *)this + 31),
               &v20);
      if ( Size >= 0 )
      {
        while ( v9 < (unsigned int)v20 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                   *((_QWORD *)this + 31),
                   v9,
                   &v21);
          if ( Size >= 0 )
          {
            string = 0LL;
            v10 = v21;
            WindowsDeleteString(0LL);
            string = 0LL;
            Size = (*(__int64 (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v10 + 48LL))(
                     v10,
                     &string);
            if ( Size >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              if ( CompareStringOrdinal(String1, -1, StringRawBuffer, -1, 1) == 2 )
              {
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  v12 = 5 * (*Value + 1);
                  if ( v12 > 0x1E1 )
                    v13 = 0LL;
                  else
                    v13 = 479LL - v12;
                  bIgnoreCase[0] = v9;
                  WPP_SF_sD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x17u,
                    &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
                    &asc_18030A100[v13],
                    *(_QWORD *)bIgnoreCase);
                }
                *((_DWORD *)a2 + 15) = v9;
                WindowsDeleteString(string);
                string = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                break;
              }
            }
            WindowsDeleteString(string);
            string = 0LL;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          ++v9;
          if ( Size < 0 )
            break;
        }
      }
      if ( v9 == (_DWORD)v20 )
        Size = -2147023728;
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v18) = Size;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x18u,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v15],
      this,
      v18,
      string);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)Size;
}
