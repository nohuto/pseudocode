/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VQuickConnectLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180368FBC
 * Callers:
 *     _wil::ActivityBase_QuickConnectLoggingProvider_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_QuickConnectLoggingProvider__TlgReflectorTag_Param0IsProviderType_::_ActivityData_QuickConnectLoggingProvider__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180368F64 (_wil--ActivityBase_QuickConnectLoggingProvider_1_35184372088832_5__TlgReflectorTag__ea_180368F64.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ @ 0x18036AB80 (-Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuickConnectLoggingProvider,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuickConnectLoggingProvider,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct QuickConnectLoggingProvider *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = QuickConnectLoggingProvider::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
