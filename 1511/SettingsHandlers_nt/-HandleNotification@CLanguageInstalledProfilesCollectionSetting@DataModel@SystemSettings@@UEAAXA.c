/*
 * XREFs of ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801016A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801036B4 (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 *     ?_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180103A30 (-_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAE.c)
 *     ?_IsFirstPrimaryLanguage@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAA_NAEAU_LanguageSettingNotificationItem@@@Z @ 0x180103FA8 (-_IsFirstPrimaryLanguage@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@A.c)
 *     ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801044B0 (-_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSe.c)
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801049B0 (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  DWORD v7; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v9; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v9 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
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
        0xEu,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        &asc_18030A100[479LL - v5],
        this);
  }
  switch ( *(_DWORD *)a2 )
  {
    case 1:
    case 3:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_AddLanguageProfileToUIList(this, a2);
      break;
    case 4:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_RemoveLanguageProfileFromUIList(this, a2);
      break;
    case 0xD:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_GetLanguageIndex(this, a2);
      break;
    case 0xE:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_UpdatePrimaryLanguageInUIList(this, a2);
      break;
    case 0xF:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_IsFirstPrimaryLanguage(this, a2);
      break;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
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
        0xFu,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        &asc_18030A100[479LL - v6],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
