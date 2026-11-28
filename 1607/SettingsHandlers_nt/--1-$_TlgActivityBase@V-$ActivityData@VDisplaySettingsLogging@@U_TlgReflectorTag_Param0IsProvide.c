/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800BA6C0
 * Callers:
 *     _wil::ActivityBase_DisplaySettingsLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_DisplaySettingsLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_DisplaySettingsLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1800BA475 (_wil--ActivityBase_DisplaySettingsLogging_1_35184372088832_5__TlgReflectorTag_Param_ea_1800BA475.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D04 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BF7A0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplaySettingsLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplaySettingsLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct DisplaySettingsLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = DisplaySettingsLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
