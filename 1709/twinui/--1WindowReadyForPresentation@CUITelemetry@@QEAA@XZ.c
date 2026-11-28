/*
 * XREFs of ??1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ @ 0x18015F2AC
 * Callers:
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$0 @ 0x180111570 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180007408 (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::WindowReadyForPresentation::~WindowReadyForPresentation(
        CUITelemetry::WindowReadyForPresentation *this)
{
  this->__vftable = (CUITelemetry::WindowReadyForPresentation_vtbl *)CUITelemetry::WindowReadyForPresentation::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
