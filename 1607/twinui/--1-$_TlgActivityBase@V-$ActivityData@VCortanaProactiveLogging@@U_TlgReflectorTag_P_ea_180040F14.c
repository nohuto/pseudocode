/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x180040F14
 * Callers:
 *     _wil::ActivityBase_CortanaProactiveLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_CortanaProactiveLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_CortanaProactiveLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F4692 (_wil--ActivityBase_CortanaProactiveLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_--Activit.c)
 *     _CCortanaExperienceManager::PositionCortanaWindow_::_1_::dtor$5 @ 0x1801F6C2A (_CCortanaExperienceManager--PositionCortanaWindow_--_1_--dtor$5.c)
 *     _CCortanaExperienceManager::OnEventQueued_::_1_::dtor$27 @ 0x1801F6EB7 (_CCortanaExperienceManager--OnEventQueued_--_1_--dtor$27.c)
 * Callees:
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<CortanaProactiveLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<CortanaProactiveLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        _DWORD *a1)
{
  struct CortanaProactiveLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = CortanaProactiveLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
