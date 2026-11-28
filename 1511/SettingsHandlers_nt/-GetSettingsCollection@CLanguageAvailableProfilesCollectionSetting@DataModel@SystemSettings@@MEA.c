/*
 * XREFs of ?GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180100710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBGPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18011EF84 (-UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBGPEAVCCallback@-$CSin.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this)
{
  __int64 v2; // rdx
  int *Value; // rdi
  unsigned int v4; // ecx
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // r14
  int v9; // [rsp+28h] [rbp-40h]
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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x43u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x43u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        &asc_18030A100[479LL - v4],
        this);
  }
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, __int64))(*(_QWORD *)this + 200LL))(
    this,
    v2);
  if ( (unsigned __int8)CLanguageLogicSingleton::UpdateAvailableLanguagesEnumerationData(
                          v5,
                          *((_QWORD *)this + 31),
                          (char *)this + 216) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x44u,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v7],
      this,
      v9,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return 0LL;
}
