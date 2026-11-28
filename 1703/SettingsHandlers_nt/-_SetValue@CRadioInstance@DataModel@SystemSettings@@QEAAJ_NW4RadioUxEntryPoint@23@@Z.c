/*
 * XREFs of ?_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z @ 0x1801CAFDC
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801CA630 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A22B0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@SA?AV01@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@$$QEAPEBG$$QEAH@Z @ 0x1801C7D00 (--$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry.c)
 *     ??1?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801C8308 (--1-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?Destroy@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C8DB8 (-Destroy@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801CA68C (-Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801CA840 (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801CB1E0 (-reset@-$shared_object@V-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::_SetValue(__int64 a1, bool a2)
{
  SystemSettings::DataModel::DelayedProgressDisplayer *v4; // rcx
  unsigned int v5; // ebx
  bool v7[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C8h] BYREF
  const unsigned __int16 *v9[2]; // [rsp+48h] [rbp-C0h] BYREF
  void **v10; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v11[24]; // [rsp+60h] [rbp-A8h] BYREF
  int v12; // [rsp+78h] [rbp-90h]
  _BYTE v13[248]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v14[16]; // [rsp+188h] [rbp+80h] BYREF

  v9[1] = (const unsigned __int16 *)-2LL;
  v7[0] = a2;
  LODWORD(v8) = 0;
  v9[0] = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 232), 0LL);
  RadioSettingsTelemetry::RadioEnabledActivity::Start<bool &,enum _RADIO_INSTANCE_MEDIA_TYPE &,unsigned short const *,int>(
    (RadioSettingsTelemetry::RadioEnabledActivity *)&v10,
    v7,
    (int *)(a1 + 220),
    v9,
    (int *)&v8);
  v4 = *(SystemSettings::DataModel::DelayedProgressDisplayer **)(a1 + 240);
  if ( v4 )
    SystemSettings::DataModel::DelayedProgressDisplayer::Start(v4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, bool))(**(_QWORD **)(a1 + 200) + 56LL))(*(_QWORD *)(a1 + 200), a2);
  *(_BYTE *)(a1 + 216) = 1;
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)&v10,
    v5);
  v10 = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  wil::details::shared_object<wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v14);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  return v5;
}
