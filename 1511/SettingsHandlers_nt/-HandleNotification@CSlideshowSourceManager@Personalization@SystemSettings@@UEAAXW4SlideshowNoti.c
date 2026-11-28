/*
 * XREFs of ?HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180168130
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
 *     ??$Start@H@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180166A84 (--$Start@H@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@SA-AV01@$$QEAH.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::HandleNotification(__int64 a1, int a2)
{
  __int64 *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  RTL_SRWLOCK *v8; // rcx
  RTL_SRWLOCK *v9; // r14
  unsigned int v10; // ecx
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 TlsValue; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[40]; // [rsp+58h] [rbp-B0h] BYREF

  v13[1] = -2LL;
  LODWORD(v13[0]) = a2;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::Start<int>(
    (struct wil::details::IFailureCallback *)v14,
    (unsigned int *)v13);
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v11) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v11) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13[0] = Value;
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
      0x24u,
      &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
      &asc_1803171B0[v6],
      a1 - 184,
      a2,
      v11);
  }
  if ( a2 == 3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_180317B40);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), L"Value");
    v7 = (const WCHAR *)&stru_180317B70;
    v8 = (RTL_SRWLOCK *)(a1 - 184);
LABEL_15:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, v7);
    goto LABEL_16;
  }
  if ( a2 == 4 )
  {
    v8 = (RTL_SRWLOCK *)(a1 - 184);
    v7 = L"Value";
    goto LABEL_15;
  }
LABEL_16:
  v9 = (RTL_SRWLOCK *)(a1 - 184);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_180290068);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v14, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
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
        &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
        &asc_1803171B0[479LL - v10],
        v9);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v11);
  v14[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v14);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v14);
}
