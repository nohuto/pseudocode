/*
 * XREFs of ??1PerformDelayedInitialization@CUITelemetry@@QEAA@XZ @ 0x1800A691C
 * Callers:
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x18007B260 (-PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ.c)
 *     _ComponentUIPlugin::PerformDelayedInitialization_::_1_::dtor$0 @ 0x180112F9E (_ComponentUIPlugin--PerformDelayedInitialization_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A64D0 (-Destroy@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 */

void __fastcall CUITelemetry::PerformDelayedInitialization::~PerformDelayedInitialization(
        CUITelemetry::PerformDelayedInitialization *this)
{
  this->__vftable = (CUITelemetry::PerformDelayedInitialization_vtbl *)CUITelemetry::PerformDelayedInitialization::`vftable';
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
