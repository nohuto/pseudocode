/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801C838C
 * Callers:
 *     _wil::ActivityBase_SettingsHandlersLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_SettingsHandlersLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_SettingsHandlersLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801C837E (_wil--ActivityBase_SettingsHandlersLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderT.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18009E94C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180185FF8 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  const struct _TlgProvider_t **v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = (const struct _TlgProvider_t **)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                           (__int64)a1,
                                           (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<70368744177664,5>(v2[1]);
  }
  *a1 = 3;
}
