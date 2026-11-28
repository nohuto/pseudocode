/*
 * XREFs of ??1?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012D02C
 * Callers:
 *     ??1?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012CE44 (--1-$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180195FA0 (-reset@-$shared_object@V-$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag__ea_180195FA0.c)
 *     _CCortanaExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x1801F6CFC (_CCortanaExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _wil::ActivityBase_CortanaProactiveLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_CortanaProactiveLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$1 @ 0x1801F9D08 (_wil--ActivityBase_CortanaProactiveLogging_1_35184372088832_5__TlgReflectorTag_Para_ea_1801F9D08.c)
 * Callees:
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180184DBC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<CortanaProactiveLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  struct CortanaProactiveLogging *v2; // rax

  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free_0(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = CortanaProactiveLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)v2 + 1), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
