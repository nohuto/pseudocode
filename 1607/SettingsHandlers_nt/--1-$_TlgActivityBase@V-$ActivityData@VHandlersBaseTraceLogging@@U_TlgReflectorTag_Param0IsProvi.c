/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800BA6F8
 * Callers:
 *     _wil::ActivityBase_HandlersBaseTraceLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_HandlersBaseTraceLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_HandlersBaseTraceLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1800BA50D (_wil--ActivityBase_HandlersBaseTraceLogging_1_70368744177664_5__TlgReflectorTag_Par_ea_1800BA50D.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D70 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ @ 0x1800BF838 (-Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HandlersBaseTraceLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HandlersBaseTraceLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct HandlersBaseTraceLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = HandlersBaseTraceLogging::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
