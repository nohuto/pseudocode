/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotificationItem@@PEAPEAV123@@Z @ 0x180154140
 * Callers:
 *     ?_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUEUDPSettingNotificationItem@@@Z @ 0x18016B7C0 (-_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AE.c)
 *     ?_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUEUDPSettingNotificationItem@@@Z @ 0x18016B9A8 (-_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??$Make@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18013CD8C (--$Make@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x18015C5B8 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 *     ?Register@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180168438 (-Register@-$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801EF4A8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::CreateInstance(
        const HSTRING__ **a1,
        struct SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  struct SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *v7; // rbp
  unsigned int v8; // ecx
  __int64 v9; // rcx
  int DataInstance; // edi
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rsi
  __int64 v21; // [rsp+20h] [rbp-58h]
  DWORD v22; // [rsp+88h] [rbp+10h] BYREF
  struct SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *v23; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xD3u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v6]);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting>((__int64)&v23);
  v7 = v23;
  if ( v23 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v8 = 5 * (*Value + 1);
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD4u,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[v9],
        a1[3]);
    }
    DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v7 + 312,
                     (char *)a1[3],
                     0xFFFFFFFFFFFFFFFFuLL);
    if ( DataInstance >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = 5 * (*Value + 1);
        if ( v11 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v11;
        WPP_SF_sS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xD5u,
          &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
          &asc_1803A4780[v12],
          *a1);
      }
      DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v7 + 240,
                       (char *)*a1,
                       0xFFFFFFFFFFFFFFFFuLL);
      if ( DataInstance >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v13 = 5 * (*Value + 1);
          if ( v13 > 0x1E1 )
            v14 = 0LL;
          else
            v14 = 479LL - v13;
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xD6u,
            &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
            &asc_1803A4780[v14],
            a1[1]);
        }
        DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v7 + 264,
                         (char *)a1[1],
                         0xFFFFFFFFFFFFFFFFuLL);
        if ( DataInstance >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            v15 = 5 * (*Value + 1);
            if ( v15 > 0x1E1 )
              v16 = 0LL;
            else
              v16 = 479LL - v15;
            WPP_SF_sS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xD7u,
              &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
              &asc_1803A4780[v16],
              a1[2]);
          }
          DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v7 + 288,
                           (char *)a1[2],
                           0xFFFFFFFFFFFFFFFFuLL);
          if ( DataInstance >= 0 )
          {
            DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                             v17,
                             (char *)v7 + 352);
            *((_BYTE *)v7 + 336) = 1;
            SystemSettings::DataModel::CSingletonHelper<IMENotification>::Register(&g_CHSPinyinIMELogicSingleton);
            v23 = 0LL;
            *a2 = v7;
          }
        }
      }
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    LODWORD(v21) = DataInstance;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xD8u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v19],
      v21);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v23);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)DataInstance;
}
