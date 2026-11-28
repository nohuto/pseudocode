/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18004C09C
 * Callers:
 *     _CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation_::_1_::dtor$5 @ 0x1801F555A (_CSingleViewShellExperience--CancelWaitForWindowReadyForPresentation_--_1_--dtor$5.c)
 *     _CSingleViewShellExperience::OnViewStateChanged_::_1_::dtor$17 @ 0x1801F819A (_CSingleViewShellExperience--OnViewStateChanged_--_1_--dtor$17.c)
 *     _wil::ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$4 @ 0x1801F8374 (_wil--ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag__ea_1801F8374.c)
 *     _wil::ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_SingleViewExperienceLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_SingleViewExperienceLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F83D8 (_wil--ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag__ea_1801F83D8.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct SingleViewExperienceLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = SingleViewExperienceLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
