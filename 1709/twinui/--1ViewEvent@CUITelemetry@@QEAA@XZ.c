/*
 * XREFs of ??1ViewEvent@CUITelemetry@@QEAA@XZ @ 0x18015F284
 * Callers:
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$0 @ 0x180111420 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180007408 (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::ViewEvent::~ViewEvent(CUITelemetry::ViewEvent *this)
{
  this->__vftable = (CUITelemetry::ViewEvent_vtbl *)CUITelemetry::ViewEvent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
