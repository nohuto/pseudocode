/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180175CF4
 * Callers:
 *     _wil::ActivityBase_PersonalizeSettingsLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_PersonalizeSettingsLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_PersonalizeSettingsLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180175BF1 (_wil--ActivityBase_PersonalizeSettingsLogging_1_70368744177664_5__TlgReflectorTag_P_ea_180175BF1.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D70 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x1801792A4 (-Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct PersonalizeSettingsLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = PersonalizeSettingsLogging::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
