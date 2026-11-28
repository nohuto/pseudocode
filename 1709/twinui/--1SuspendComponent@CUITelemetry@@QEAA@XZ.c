/*
 * XREFs of ??1SuspendComponent@CUITelemetry@@QEAA@XZ @ 0x1801E7E28
 * Callers:
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801E8FA0 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     _ComponentUIPlugin::SetComponentViewStateToSuspendable_::_1_::dtor$0 @ 0x1801E917D (_ComponentUIPlugin--SetComponentViewStateToSuspendable_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180007408 (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::SuspendComponent::~SuspendComponent(CUITelemetry::SuspendComponent *this)
{
  this->__vftable = (CUITelemetry::SuspendComponent_vtbl *)CUITelemetry::SuspendComponent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
