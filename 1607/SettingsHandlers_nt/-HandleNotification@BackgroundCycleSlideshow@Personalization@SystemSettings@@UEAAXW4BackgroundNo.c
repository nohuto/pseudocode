/*
 * XREFs of ?HandleNotification@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180178EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Start@H@BackgroundCycleSlideshowHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x1801750F4 (--$Start@H@BackgroundCycleSlideshowHandleNotification@PersonalizeSettingsTelemetry@@SA-AV01@$$QE.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801759EC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::HandleNotification(__int64 a1, int a2)
{
  _DWORD *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD *v9; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v11[40]; // [rsp+58h] [rbp-B0h] BYREF

  TlsValue[1] = -2LL;
  LODWORD(v9) = a2;
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification::Start<int>(
    (PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification *)v11,
    (unsigned int *)&v9);
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v8) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v8) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  v9 = Value;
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
      0x2Au,
      &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
      &asc_1803A7480[v6],
      a1 - 200,
      a2,
      v8,
      v9);
  }
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)L"IsApplicable");
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v11, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 200);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
        &asc_1803A7480[479LL - v7],
        a1 - 200);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v8);
  v11[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v11);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
}
