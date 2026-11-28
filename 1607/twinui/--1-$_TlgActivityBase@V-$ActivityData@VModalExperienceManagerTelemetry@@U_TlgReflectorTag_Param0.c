/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x1800D5FF8
 * Callers:
 *     _wil::ActivityBase_ModalExperienceManagerTelemetry_1_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_ModalExperienceManagerTelemetry__TlgReflectorTag_Param0IsProviderType_::_ActivityData_ModalExperienceManagerTelemetry__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F5375 (_wil--ActivityBase_ModalExperienceManagerTelemetry_1_0_5__TlgReflectorTag_Param0IsProviderType_-.c)
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        _DWORD *a1)
{
  struct ModalExperienceManagerTelemetry *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = ModalExperienceManagerTelemetry::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
