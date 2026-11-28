/*
 * XREFs of ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18008430C
 * Callers:
 *     ?HandleNotification@CAccessPointListSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18007DD50 (-HandleNotification@CAccessPointListSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEven.c)
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800831E0 (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x180070900 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x180081108 (-_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z.c)
 *     ?GetConnectedAccessPointName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A41B0 (-GetConnectedAccessPointName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A55EC (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B16F4 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x1802423C0 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  int *Value; // rsi
  unsigned int v3; // ecx
  int WcmProperties; // ebx
  unsigned int v5; // edx
  __int64 v6; // r15
  unsigned __int16 *v8; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-30h]
  _OWORD v11[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v12; // [rsp+78h] [rbp-8h]
  DWORD v13; // [rsp+C0h] [rbp+40h] BYREF
  int v14; // [rsp+C8h] [rbp+48h] BYREF
  struct IMbnInterface *v15; // [rsp+D0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+D8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802FC0C0[479LL - v3],
        this);
  }
  *((_BYTE *)this + 224) = 1;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 30),
                    3LL,
                    (char *)this + 248);
  if ( WcmProperties < 0 )
    goto LABEL_22;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  WcmProperties = GetMbnInterface((const struct _GUID *)((char *)this + 248), &v15);
  if ( WcmProperties >= 0 )
  {
    WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v15->lpVtbl->GetReadyState)(v15, &v14);
    if ( WcmProperties >= 0 )
    {
      if ( ((v14 - 2) & 0xFFFFFFFA) != 0 || v14 == 3 )
      {
        memset(v11, 0, sizeof(v11));
        v12 = 0LL;
        WcmProperties = CMbnApiUtil::GetDefaultProfile(
                          (CMbnApiUtil *)v11,
                          (IID *)((char *)this + 248),
                          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 864));
        if ( WcmProperties >= 0 )
        {
          *((_BYTE *)this + 226) = 1;
          v8 = 0LL;
          v9 = 0LL;
          v10 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
          v9 = -1LL;
          v10 = -1LL;
          WcmProperties = GetConnectedAccessPointName((const struct _GUID *)((char *)this + 248), &v8);
          if ( WcmProperties >= 0 )
            WcmProperties = SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(this, v8);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
        }
        CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v11);
      }
      else
      {
        *((_BYTE *)this + 224) = 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( WcmProperties < 0 )
LABEL_22:
    *((_BYTE *)this + 224) = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Bu,
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802FC0C0[v6],
      this,
      WcmProperties,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)WcmProperties;
}
