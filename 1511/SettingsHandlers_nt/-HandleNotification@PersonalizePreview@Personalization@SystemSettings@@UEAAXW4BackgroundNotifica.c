/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18016F090
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800BC5CC (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@H@PersonalizePreviewBackgroundHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x18016DEB0 (--$Start@H@PersonalizePreviewBackgroundHandleNotification@PersonalizeSettingsTelemetry@@SA-AV01@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, int a2)
{
  __int64 *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  const HSTRING__ *v7; // rdx
  RTL_SRWLOCK *v8; // rbx
  const HSTRING__ *v9; // rdx
  const HSTRING__ *v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  __int64 TlsValue; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v15[40]; // [rsp+58h] [rbp-B0h] BYREF

  v14[1] = -2LL;
  LODWORD(v14[0]) = a2;
  PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::Start<int>(
    (struct wil::details::IFailureCallback *)v15,
    (unsigned int *)v14);
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14[0] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_c7b7fd2d06d0bd1c626d7e5a206298c8_Traceguids,
      &asc_1803185B0[v6],
      a1 - 184,
      a2,
      v12);
  }
  switch ( a2 )
  {
    case 5:
      goto LABEL_12;
    case 0:
      v8 = (RTL_SRWLOCK *)(a1 - 184);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_180318048);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_180318070);
      v9 = &stru_1803180A0;
LABEL_15:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)v9);
      v10 = &stru_1803181E8;
LABEL_22:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)v10);
      break;
    case 1:
      v8 = (RTL_SRWLOCK *)(a1 - 184);
      v9 = &stru_180318048;
      goto LABEL_15;
    case 3:
LABEL_12:
      v7 = &stru_180318048;
LABEL_21:
      v8 = (RTL_SRWLOCK *)(a1 - 184);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)v7);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_180318070);
      v10 = &stru_1803180A0;
      goto LABEL_22;
    case 2:
      v7 = &stru_180318208;
      goto LABEL_21;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *(_DWORD *)Value;
    if ( v11 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_c7b7fd2d06d0bd1c626d7e5a206298c8_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 184);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_c7b7fd2d06d0bd1c626d7e5a206298c8_Traceguids,
        &asc_1803185B0[479LL - v11],
        a1 - 184);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  v15[0] = &PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v15);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v15);
}
