/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801788D0
 * Callers:
 *     _wil::ActivityBase_HandlersBaseTraceLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_HandlersBaseTraceLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_HandlersBaseTraceLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18017881A (_wil--ActivityBase_HandlersBaseTraceLogging_1_70368744177664_5__TlgReflectorTag_Par_ea_18017881A.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18009E94C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6AXXZ@Z @ 0x18017E234 (-get@-$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HandlersBaseTraceLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HandlersBaseTraceLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  __int64 v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = wil::details::static_lazy<HandlersBaseTraceLogging>::get(
           a1,
           lambda_80d51c76d626146e65831335f15f7046_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<70368744177664,5>(*(const struct _TlgProvider_t **)(v2 + 8));
  }
  *a1 = 3;
}
