/*
 * XREFs of ?HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18015BBF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18015A558 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015A708 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18015A940 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015AF60 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18015C8B8 (-StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QE.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015CA88 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  int v4; // [rsp+20h] [rbp-178h] BYREF
  unsigned int *v5[3]; // [rsp+28h] [rbp-170h] BYREF
  _QWORD v6[40]; // [rsp+40h] [rbp-158h] BYREF

  v5[1] = (unsigned int *)-2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v6,
    (__int64)"LockScreenChooseBackgroundTypeHandleNotification");
  v6[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *)v6,
    a2);
  if ( a2 == 6 )
  {
    v4 = 0;
    v5[0] = (unsigned int *)&v4;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      (__int64)&SystemSettings::Personalization::g_LockScreenSingleton,
      v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"Value");
  }
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  v6[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
}
