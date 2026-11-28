/*
 * XREFs of ??1ShowComponent@CUITelemetry@@QEAA@XZ @ 0x180007D7C
 * Callers:
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180012AD0 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$0 @ 0x180111624 (_ComponentUIPlugin--ShowComponent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180007408 (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::ShowComponent::~ShowComponent(CUITelemetry::ShowComponent *this)
{
  this->__vftable = (CUITelemetry::ShowComponent_vtbl *)CUITelemetry::ShowComponent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
