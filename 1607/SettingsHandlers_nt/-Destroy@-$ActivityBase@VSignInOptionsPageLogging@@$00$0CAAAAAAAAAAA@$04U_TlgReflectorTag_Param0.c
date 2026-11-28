/*
 * XREFs of ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020468C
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
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801AEDF8 (-SetStopResult@-$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18020C48C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSignInOptionsPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021D9D0 (-reset@-$shared_object@V-$ActivityData@VSignInOptionsPageLogging@@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  int v5; // edx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 38;
  v3 = 1;
  if ( !a1[38] )
    goto LABEL_8;
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SignInOptionsPageLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v3 )
  {
LABEL_8:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      v5 = -2147024322;
      if ( (int)v4[21] < 0 )
        v5 = v4[21];
      wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageFeaturesOnDemandSettings,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        SRWLock);
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
