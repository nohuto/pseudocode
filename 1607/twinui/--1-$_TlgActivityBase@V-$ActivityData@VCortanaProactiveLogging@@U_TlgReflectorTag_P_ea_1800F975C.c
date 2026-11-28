/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800F975C
 * Callers:
 *     _CCortanaExperienceManager::OnViewPropertiesChanging_::_1_::dtor$7 @ 0x1801F6D1F (_CCortanaExperienceManager--OnViewPropertiesChanging_--_1_--dtor$7.c)
 *     _wil::ActivityBase_CortanaProactiveLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_CortanaProactiveLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_CortanaProactiveLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F9D31 (_wil--ActivityBase_CortanaProactiveLogging_1_35184372088832_5__TlgReflectorTag_Para_ea_1801F9D31.c)
 * Callees:
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<CortanaProactiveLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<CortanaProactiveLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct CortanaProactiveLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = CortanaProactiveLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
