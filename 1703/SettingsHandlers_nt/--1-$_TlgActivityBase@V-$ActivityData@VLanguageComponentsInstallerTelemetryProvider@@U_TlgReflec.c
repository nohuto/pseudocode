/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18024527C
 * Callers:
 *     _wil::ActivityBase_LanguageComponentsInstallerTelemetryProvider_0_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_LanguageComponentsInstallerTelemetryProvider__TlgReflectorTag_Param0IsProviderType_::_ActivityData_LanguageComponentsInstallerTelemetryProvider__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18024526E (_wil--ActivityBase_LanguageComponentsInstallerTelemetryProvider_0_0_5__TlgReflector_ea_18024526E.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801834E8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguageComponentsInstallerTelemetryProvider@@P6AXXZ@Z @ 0x180246A7C (-get@-$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguage.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageComponentsInstallerTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageComponentsInstallerTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        __int64 a1)
{
  __int64 v2; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = wil::details::static_lazy<LanguageComponentsInstallerTelemetryProvider>::get(
           a1,
           lambda_3ffd2dbb9d2c673f3031976d196516f5_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(*(const struct _TlgProvider_t **)(v2 + 8), (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
