/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x180188A9C
 * Callers:
 *     _wil::ActivityBase_InputDial::InputDialTelemetry_1_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_InputDial::InputDialTelemetry__TlgReflectorTag_Param0IsProviderType_::_ActivityData_InputDial::InputDialTelemetry__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801FC476 (_wil--ActivityBase_InputDial--InputDialTelemetry_1_0_5__TlgReflectorTag_Param0IsProviderType_--A.c)
 * Callees:
 *     ?Instance@InputDialTelemetry@InputDial@@KAPEAV12@XZ @ 0x180188AC0 (-Instance@InputDialTelemetry@InputDial@@KAPEAV12@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        _DWORD *a1)
{
  struct InputDial::InputDialTelemetry *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = InputDial::InputDialTelemetry::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v2 + 1), a1 + 2);
  }
  *a1 = 3;
}
