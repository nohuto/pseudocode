/*
 * XREFs of ??1HideComponent@CUITelemetry@@QEAA@XZ @ 0x180007B68
 * Callers:
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180012D10 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$0 @ 0x180111660 (_ComponentUIPlugin--HideComponent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180007408 (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::HideComponent::~HideComponent(CUITelemetry::HideComponent *this)
{
  this->__vftable = (CUITelemetry::HideComponent_vtbl *)CUITelemetry::HideComponent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
