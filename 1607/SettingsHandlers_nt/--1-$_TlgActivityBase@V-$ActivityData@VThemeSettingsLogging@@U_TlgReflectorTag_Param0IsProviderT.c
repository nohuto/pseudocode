/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180175D2C
 * Callers:
 *     _wil::ActivityBase_ThemeSettingsLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_ThemeSettingsLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_ThemeSettingsLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180175C89 (_wil--ActivityBase_ThemeSettingsLogging_1_70368744177664_5__TlgReflectorTag_Param0I_ea_180175C89.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D70 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@ThemeSettingsLogging@@KAPEAV1@XZ @ 0x18017933C (-Instance@ThemeSettingsLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct ThemeSettingsLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = ThemeSettingsLogging::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
