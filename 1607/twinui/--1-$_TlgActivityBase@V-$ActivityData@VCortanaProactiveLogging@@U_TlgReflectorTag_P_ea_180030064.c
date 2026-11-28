/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0IAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180030064
 * Callers:
 *     _wil::ActivityBase_CortanaProactiveLogging_1_140737488355328_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_CortanaProactiveLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_CortanaProactiveLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F3E85 (_wil--ActivityBase_CortanaProactiveLogging_1_140737488355328_5__TlgReflectorTag_Param0IsProvider.c)
 * Callees:
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18035B484 (--$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<CortanaProactiveLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>::~_TlgActivityBase<wil::ActivityBase<CortanaProactiveLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>(
        _DWORD *a1)
{
  struct CortanaProactiveLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = CortanaProactiveLogging::Instance();
    _TlgWriteActivityAutoStop<140737488355328,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
