/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180236658
 * Callers:
 *     _wil::ActivityBase_WindowManagementLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_WindowManagementLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_WindowManagementLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1802365D1 (_wil--ActivityBase_WindowManagementLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderT.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D04 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x180226F40 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct WindowManagementLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = WindowManagementLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
