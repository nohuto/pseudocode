/*
 * XREFs of ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800EF0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqs @ 0x1800E7CA0 (WPP_SF_sqs_ea_1800E7CA0.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800EA978 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800EEF6C (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::SetValue(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        char a2)
{
  _DWORD *Value; // rax
  __int64 v5; // rdx
  CreativeFramework::ContentDeliveryManagerSettings *v6; // rcx
  const unsigned __int16 *v7; // r8
  _DWORD *v8; // rbx
  const char *v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // ecx
  __int64 v15; // rdi
  __int64 v17; // [rsp+28h] [rbp-40h]
  _DWORD TlsValue[14]; // [rsp+30h] [rbp-38h] BYREF
  char v19; // [rsp+78h] [rbp+10h] BYREF
  DWORD v20; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v21; // [rsp+88h] [rbp+20h] BYREF

  v19 = a2;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  v8 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v8 = TlsValue;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = "true";
    if ( !a2 )
      v9 = "false";
    v10 = 5 * *v8;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqs(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_edf1593b104633834d918e958999beb9_Traceguids,
      &asc_180395AA0[v11],
      (char)this,
      v9);
  }
  LOBYTE(v6) = a2;
  v12 = SetSoftLandingEnabled(v6, v5, v7);
  v21 = 8;
  v13 = v12;
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
    &v21,
    &v19);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *v8;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v17) = v13;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_edf1593b104633834d918e958999beb9_Traceguids,
      &asc_180395AA0[v15],
      this,
      v17);
  }
  --*v8;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return v13;
}
