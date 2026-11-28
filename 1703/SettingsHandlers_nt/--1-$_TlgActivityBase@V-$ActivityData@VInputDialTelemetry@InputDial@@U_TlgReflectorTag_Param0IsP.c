/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x180214428
 * Callers:
 *     _wil::ActivityBase_InputDial::InputDialTelemetry_1_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_InputDial::InputDialTelemetry__TlgReflectorTag_Param0IsProviderType_::_ActivityData_InputDial::InputDialTelemetry__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18021409E (_wil--ActivityBase_InputDial--InputDialTelemetry_1_0_5__TlgReflectorTag_Param0IsProviderType_--A.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801834E8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x1801EE790 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        __int64 a1)
{
  const struct _TlgProvider_t **v2; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = (const struct _TlgProvider_t **)wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                                           a1,
                                           (void (__cdecl *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v2[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
