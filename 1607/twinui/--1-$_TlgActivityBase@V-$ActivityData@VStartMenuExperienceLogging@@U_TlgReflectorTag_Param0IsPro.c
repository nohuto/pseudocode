/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18017B2CC
 * Callers:
 *     _wil::ActivityBase_StartMenuExperienceLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_StartMenuExperienceLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_StartMenuExperienceLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801FBDCF (_wil--ActivityBase_StartMenuExperienceLogging_1_35184372088832_5__TlgReflectorTag_P_ea_1801FBDCF.c)
 * Callees:
 *     ?Instance@StartMenuExperienceLogging@@KAPEAV1@XZ @ 0x18017B2F0 (-Instance@StartMenuExperienceLogging@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct StartMenuExperienceLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = StartMenuExperienceLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
