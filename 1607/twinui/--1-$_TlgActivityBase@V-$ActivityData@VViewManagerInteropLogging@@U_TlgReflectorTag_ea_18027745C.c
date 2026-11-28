/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18027745C
 * Callers:
 *     _ViewEventDispatcher::OnShellHookMessage_::_1_::dtor$8 @ 0x1801F908F (_ViewEventDispatcher--OnShellHookMessage_--_1_--dtor$8.c)
 *     _wil::ActivityBase_ViewManagerInteropLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_ViewManagerInteropLogging_0_0_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$4 @ 0x1801F9531 (_wil--ActivityBase_ViewManagerInteropLogging_0_0_5__TlgReflectorTag_Param0IsProvide_ea_1801F9531.c)
 *     _ViewManagerBridge::OnRequestEndPresentView_::_1_::dtor$5 @ 0x1801F95C4 (_ViewManagerBridge--OnRequestEndPresentView_--_1_--dtor$5.c)
 *     _ViewManagerBridge::OnRequestBeginPresentView_::_1_::dtor$5 @ 0x1801F96D8 (_ViewManagerBridge--OnRequestBeginPresentView_--_1_--dtor$5.c)
 *     _ViewManagerBridge::GetViewClientExtensionMapPropertyAsBool_::_1_::dtor$9 @ 0x1801F98DE (_ViewManagerBridge--GetViewClientExtensionMapPropertyAsBool_--_1_--dtor$9.c)
 *     _ViewManagerBridge::RaiseViewPropertyChanged_::_1_::dtor$9 @ 0x1801F99BB (_ViewManagerBridge--RaiseViewPropertyChanged_--_1_--dtor$9.c)
 *     _wil::ActivityBase_ViewManagerInteropLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_ViewManagerInteropLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_ViewManagerInteropLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F9C94 (_wil--ActivityBase_ViewManagerInteropLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_--Activ.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        _DWORD *a1)
{
  struct ViewManagerInteropLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = ViewManagerInteropLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
