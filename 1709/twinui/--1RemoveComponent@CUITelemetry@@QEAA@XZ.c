/*
 * XREFs of ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x1801E7E00
 * Callers:
 *     ?RemoveComponent@ComponentUIPlugin@@UEAAJI@Z @ 0x1801E8C50 (-RemoveComponent@ComponentUIPlugin@@UEAAJI@Z.c)
 *     _ComponentUIPlugin::RemoveComponent_::_1_::dtor$0 @ 0x1801E8D1F (_ComponentUIPlugin--RemoveComponent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180007408 (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::RemoveComponent::~RemoveComponent(CUITelemetry::RemoveComponent *this)
{
  this->__vftable = (CUITelemetry::RemoveComponent_vtbl *)CUITelemetry::RemoveComponent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
