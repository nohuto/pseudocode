/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801340C0
 * Callers:
 *     _wil::ActivityBase_LanguageFeaturesOnDemandSettings_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_LanguageFeaturesOnDemandSettings__TlgReflectorTag_Param0IsProviderType_::_ActivityData_LanguageFeaturesOnDemandSettings__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180133FD1 (_wil--ActivityBase_LanguageFeaturesOnDemandSettings_1_35184372088832_5__TlgReflecto_ea_180133FD1.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D04 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ @ 0x180134ED8 (-Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageFeaturesOnDemandSettings,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageFeaturesOnDemandSettings,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct LanguageFeaturesOnDemandSettings *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = LanguageFeaturesOnDemandSettings::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
