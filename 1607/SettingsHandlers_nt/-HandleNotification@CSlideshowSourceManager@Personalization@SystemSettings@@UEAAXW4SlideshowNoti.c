/*
 * XREFs of ?HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180197560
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
 *     ??$Start@H@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180195D94 (--$Start@H@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@SA-AV01@$$QEAH.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::HandleNotification(__int64 a1, int a2)
{
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  RTL_SRWLOCK *v8; // rcx
  RTL_SRWLOCK *v9; // r14
  unsigned int v10; // ecx
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD *v12; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[40]; // [rsp+58h] [rbp-B0h] BYREF

  TlsValue[1] = -2LL;
  LODWORD(v12) = a2;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::Start<int>(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *)v14,
    (unsigned int *)&v12);
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v11) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v11) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  v12 = Value;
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
      0x24u,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v6],
      a1 - 200,
      a2,
      v11,
      v12);
  }
  if ( a2 == 3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_1803AB000);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), L"Value");
    v7 = (const WCHAR *)&stru_1803AB030;
    v8 = (RTL_SRWLOCK *)(a1 - 200);
LABEL_15:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, v7);
    goto LABEL_16;
  }
  if ( a2 == 4 )
  {
    v8 = (RTL_SRWLOCK *)(a1 - 200);
    v7 = L"Value";
    goto LABEL_15;
  }
LABEL_16:
  v9 = (RTL_SRWLOCK *)(a1 - 200);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_180344F78);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v9);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
        &asc_1803AB0F0[479LL - v10],
        v9);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v11);
  v14[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v14);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
}
