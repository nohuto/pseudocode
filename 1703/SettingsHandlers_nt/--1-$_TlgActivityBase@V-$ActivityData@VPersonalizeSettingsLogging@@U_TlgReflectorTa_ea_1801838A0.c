/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x1801838A0
 * Callers:
 *     _wil::ActivityBase_PersonalizeSettingsLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_PersonalizeSettingsLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_PersonalizeSettingsLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180183892 (_wil--ActivityBase_PersonalizeSettingsLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_--Acti.c)
 * Callees:
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x180173DE8 (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801834E8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        __int64 a1)
{
  const struct _TlgProvider_t **v2; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = (const struct _TlgProvider_t **)wil::details::static_lazy<PersonalizeSettingsLogging>::get(
                                           a1,
                                           (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v2[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
