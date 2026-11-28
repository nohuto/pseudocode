/*
 * XREFs of ?CreateInstance@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@SAJPEAUIWiFiSocialNetwork@@PEAPEAV123@@Z @ 0x18008E314
 * Callers:
 *     ?_AddItemToList@WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@AEAAJPEAUIWiFiSocialNetwork@@@Z @ 0x180097BB0 (-_AddItemToList@WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@AEAAJPE.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sqq @ 0x1800791F4 (WPP_SF_sqq.c)
 *     ??$Make@VWiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAPEAUIWiFiSocialNetwork@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@@12@AEAPEAUIWiFiSocialNetwork@@@Z @ 0x180088A40 (--$Make@VWiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAPEAUIWiFiSocialNetwork@@@Det.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::CreateInstance(
        struct IWiFiSocialNetwork *a1,
        struct SystemSettings::DataModel::WiFiSenseSocialNetworkSetting **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  struct SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *v6; // rax
  unsigned int v7; // esi
  PVOID *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // rdi
  struct IWiFiSocialNetwork *v14; // [rsp+80h] [rbp+38h] BYREF
  DWORD v15; // [rsp+88h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *v16; // [rsp+90h] [rbp+48h] BYREF
  int TlsValue; // [rsp+98h] [rbp+50h] BYREF

  v14 = a1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x103u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1,
        a2,
        -2LL,
        Value);
    else
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x103u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v5],
        a1,
        a2,
        -2LL,
        Value);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::WiFiSenseSocialNetworkSetting,IWiFiSocialNetwork * &>(
    (__int64 *)&v16,
    &v14);
  v6 = v16;
  if ( v16 )
  {
    v7 = 0;
    v16 = 0LL;
    *a2 = v6;
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v7 = -2147024882;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_24;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v9 = 5 * (*Value + 1);
      if ( v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v9;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        260,
        (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        (unsigned int)&asc_1802FF710[v10],
        14);
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sD(
      (unsigned int)v8[2],
      261,
      (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      (unsigned int)&asc_1802FF710[v12],
      v7);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v7;
}
