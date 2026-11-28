/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801A5FB8
 * Callers:
 *     _wil::ActivityBase_CorpDeviceManagementSettingsLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_CorpDeviceManagementSettingsLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_CorpDeviceManagementSettingsLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801A5F2A (_wil--ActivityBase_CorpDeviceManagementSettingsLogging_1_35184372088832_5__TlgReflectorTag_Param.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180119174 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VCorpDeviceManagementSettingsLogging@@@details@wil@@QEAAPEAVCorpDeviceManagementSettingsLogging@@P6AXXZ@Z @ 0x1801AA50C (-get@-$static_lazy@VCorpDeviceManagementSettingsLogging@@@details@wil@@QEAAPEAVCorpDeviceManagem.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  __int64 v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = wil::details::static_lazy<CorpDeviceManagementSettingsLogging>::get(
           a1,
           lambda_2d001e5cd8d9db9a077f02aaa8ff8f59_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<35184372088832,5>(*(const struct _TlgProvider_t **)(v2 + 8));
  }
  *a1 = 3;
}
