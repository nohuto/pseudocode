/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18019E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801759EC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$Start@H@PersonalizePreviewBackgroundHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x18019D240 (--$Start@H@PersonalizePreviewBackgroundHandleNotification@PersonalizeSettingsTelemetry@@SA-AV01@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, int a2)
{
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  const HSTRING__ *v7; // rdx
  RTL_SRWLOCK *v8; // rbx
  const HSTRING__ *v9; // rdx
  const HSTRING__ *v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD *v13; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v15[40]; // [rsp+58h] [rbp-B0h] BYREF

  TlsValue[1] = -2LL;
  LODWORD(v13) = a2;
  PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::Start<int>(
    (PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification *)v15,
    (unsigned int *)&v13);
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_51e9ee1110b23597259d9eb79f1efbe1_Traceguids,
      &asc_1803AB8B0[v6],
      a1 - 200,
      a2,
      v12,
      v13);
  }
  switch ( a2 )
  {
    case 5:
      goto LABEL_12;
    case 0:
      v8 = (RTL_SRWLOCK *)(a1 - 200);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_1803AB398);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_1803AB3C0);
      v9 = &stru_1803AB3F0;
LABEL_15:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)v9);
      v10 = &stru_1803AB428;
LABEL_22:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)v10);
      break;
    case 1:
      v8 = (RTL_SRWLOCK *)(a1 - 200);
      v9 = &stru_1803AB398;
      goto LABEL_15;
    case 3:
LABEL_12:
      v7 = &stru_1803AB398;
LABEL_21:
      v8 = (RTL_SRWLOCK *)(a1 - 200);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)v7);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_1803AB3C0);
      v10 = &stru_1803AB3F0;
      goto LABEL_22;
    case 2:
      v7 = &stru_1803AB508;
      goto LABEL_21;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_51e9ee1110b23597259d9eb79f1efbe1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 200);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_51e9ee1110b23597259d9eb79f1efbe1_Traceguids,
        &asc_1803AB8B0[479LL - v11],
        a1 - 200);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  v15[0] = &PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
}
