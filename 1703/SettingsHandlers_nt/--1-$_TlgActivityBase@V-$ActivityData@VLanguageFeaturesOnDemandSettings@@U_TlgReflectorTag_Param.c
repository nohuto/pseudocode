/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18011951C
 * Callers:
 *     _wil::ActivityBase_LanguageFeaturesOnDemandSettings_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_LanguageFeaturesOnDemandSettings__TlgReflectorTag_Param0IsProviderType_::_ActivityData_LanguageFeaturesOnDemandSettings__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18011950E (_wil--ActivityBase_LanguageFeaturesOnDemandSettings_1_35184372088832_5__TlgReflecto_ea_18011950E.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180119174 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VLanguageFeaturesOnDemandSettings@@@details@wil@@QEAAPEAVLanguageFeaturesOnDemandSettings@@P6AXXZ@Z @ 0x18011BAE8 (-get@-$static_lazy@VLanguageFeaturesOnDemandSettings@@@details@wil@@QEAAPEAVLanguageFeaturesOnDe.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageFeaturesOnDemandSettings,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageFeaturesOnDemandSettings,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  __int64 v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = wil::details::static_lazy<LanguageFeaturesOnDemandSettings>::get(
           a1,
           lambda_155d4c50ef61e8401b7f506dc6612b37_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<35184372088832,5>(*(const struct _TlgProvider_t **)(v2 + 8));
  }
  *a1 = 3;
}
