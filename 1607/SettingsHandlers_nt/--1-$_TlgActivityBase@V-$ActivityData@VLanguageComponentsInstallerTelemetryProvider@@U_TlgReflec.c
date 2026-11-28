/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1802A279C
 * Callers:
 *     _wil::ActivityBase_LanguageComponentsInstallerTelemetryProvider_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_LanguageComponentsInstallerTelemetryProvider__TlgReflectorTag_Param0IsProviderType_::_ActivityData_LanguageComponentsInstallerTelemetryProvider__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1802A2769 (_wil--ActivityBase_LanguageComponentsInstallerTelemetryProvider_1_35184372088832_5__ea_1802A2769.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D04 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ @ 0x1802A2B0C (-Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageComponentsInstallerTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageComponentsInstallerTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct LanguageComponentsInstallerTelemetryProvider *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = LanguageComponentsInstallerTelemetryProvider::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
