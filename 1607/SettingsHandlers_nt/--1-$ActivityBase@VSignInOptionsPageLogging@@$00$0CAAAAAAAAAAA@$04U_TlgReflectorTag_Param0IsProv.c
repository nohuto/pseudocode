/*
 * XREFs of ??1?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF788
 * Callers:
 *     ??1AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200270 (--1AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18020029C (--1AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1AddPinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1802002C8 (--1AddPinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1802002F4 (--1AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200320 (--1AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1PinListGetSettingsCollection@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200ED8 (--1PinListGetSettingsCollection@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1PinListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200F04 (--1PinListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1PinListInsertContainer@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200F30 (--1PinListInsertContainer@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200F5C (--1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200F88 (--1PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1PinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200FB4 (--1PinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ??1PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200FE0 (--1PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?GetSettingsCollection@CPinList@DataModel@SystemSettings@@MEAAJXZ @ 0x180207B10 (-GetSettingsCollection@CPinList@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?get_Description@CPinList@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021A150 (-get_Description@CPinList@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VSignInOptionsPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF980 (--1-$ActivityData@VSignInOptionsPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSignInOptionsPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021D9D0 (-reset@-$shared_object@V-$ActivityData@VSignInOptionsPageLogging@@U_TlgReflectorTag_Param0IsProv.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SignInOptionsPageLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SignInOptionsPageLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SignInOptionsPageLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
