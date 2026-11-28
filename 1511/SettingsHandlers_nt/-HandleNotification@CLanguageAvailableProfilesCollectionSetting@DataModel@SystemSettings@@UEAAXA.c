/*
 * XREFs of ?HandleNotification@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180101050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801034BC (-_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettin.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // edx
  DWORD v8; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v10; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v8 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v8 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v10 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x41u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 216);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x41u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        &asc_18030A100[479LL - v6],
        (char *)this - 216);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::_AddAvailableLanguageProfile(
      (SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *)((char *)this - 216),
      a2);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x42u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 216);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x42u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        &asc_18030A100[479LL - v7],
        (char *)this - 216);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v8);
}
