/*
 * XREFs of ?IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180094CE4
 * Callers:
 *     ?CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEBG_NPEAPEAV123@@Z @ 0x18008D4A4 (-CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEB.c)
 *     ?DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008EC60 (-DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?GetStatusString@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1800929C8 (-GetStatusString@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIIns.c)
 *     ?HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSenseNotificationType@23@@Z @ 0x180093720 (-HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSe.c)
 *     ?get_IsApplicable@WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009CFC0 (-get_IsApplicable@WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@UEAAJ.c)
 *     ?get_IsEnabled@WiFiSenseFriendSharingSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18009D610 (-get_IsEnabled@WiFiSenseFriendSharingSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@WiFiSenseFriendSharingSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18009DD80 (-get_IsSetByGroupPolicy@WiFiSenseFriendSharingSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::WiFiSenseSingleton::IsFriendSharingAllowed(
        SystemSettings::DataModel::WiFiSenseSingleton *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  bool v5; // si
  unsigned int v6; // edx
  __int64 v7; // rdi
  BOOL v9; // [rsp+28h] [rbp-40h]
  DWORD v10; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v12; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE9u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE9u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = (unsigned int)(*((_DWORD *)this + 44) - 3) > 1;
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v5;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0xEAu,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v7],
      this,
      v9,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return v5;
}
