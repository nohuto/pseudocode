/*
 * XREFs of ?HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x1801631B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800BC5CC (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@H@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180162A10 (--$Start@H@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@SA-AV01@$$QE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // [rsp+20h] [rbp-168h] BYREF
  __int64 v5; // [rsp+28h] [rbp-160h]
  _QWORD v6[40]; // [rsp+30h] [rbp-158h] BYREF

  v5 = -2LL;
  v4 = a2;
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::Start<int>(
    (struct wil::details::IFailureCallback *)v6,
    &v4);
  if ( a2 == 6 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)L"IsApplicable");
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v6, 0);
  v6[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v6);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v6);
}
