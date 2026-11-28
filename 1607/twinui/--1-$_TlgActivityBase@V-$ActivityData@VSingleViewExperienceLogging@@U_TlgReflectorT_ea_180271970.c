/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x180271970
 * Callers:
 *     _CSingleViewShellExperience::OnViewStateChanged_::_1_::dtor$10 @ 0x1801F812B (_CSingleViewShellExperience--OnViewStateChanged_--_1_--dtor$10.c)
 *     _wil::ActivityBase_SingleViewExperienceLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_SingleViewExperienceLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_SingleViewExperienceLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F83A6 (_wil--ActivityBase_SingleViewExperienceLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_--Act.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$14 @ 0x1801F9BE3 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$14.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$22 @ 0x1801F9C62 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$22.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        _DWORD *a1)
{
  struct SingleViewExperienceLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = SingleViewExperienceLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
