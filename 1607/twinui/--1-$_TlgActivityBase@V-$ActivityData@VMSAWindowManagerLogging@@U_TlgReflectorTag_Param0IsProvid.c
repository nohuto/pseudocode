/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800D6604
 * Callers:
 *     _wil::ActivityBase_MSAWindowManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_MSAWindowManagerLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_MSAWindowManagerLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F53A7 (_wil--ActivityBase_MSAWindowManagerLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderT.c)
 * Callees:
 *     ?Instance@MSAWindowManagerLogging@@KAPEAV1@XZ @ 0x1800D6628 (-Instance@MSAWindowManagerLogging@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct MSAWindowManagerLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = MSAWindowManagerLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
