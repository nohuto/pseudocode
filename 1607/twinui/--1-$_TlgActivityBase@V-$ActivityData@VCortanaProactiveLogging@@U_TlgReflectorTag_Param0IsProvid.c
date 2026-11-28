/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18002F8B0
 * Callers:
 *     _wil::ActivityBase_CortanaProactiveLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_CortanaProactiveLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_CortanaProactiveLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F3E1A (_wil--ActivityBase_CortanaProactiveLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderT.c)
 * Callees:
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C81C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct CortanaProactiveLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = CortanaProactiveLogging::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
