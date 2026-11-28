/*
 * XREFs of ??1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ @ 0x1800A671C
 * Callers:
 *     ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007AFD0 (-SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _ComponentUIPlugin::SubscribeToServices_::_1_::dtor$0 @ 0x180112F7A (_ComponentUIPlugin--SubscribeToServices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A64D0 (-Destroy@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 */

void __fastcall CUITelemetry::SuscribeToComponentRelationshipStore::~SuscribeToComponentRelationshipStore(
        CUITelemetry::SuscribeToComponentRelationshipStore *this)
{
  this->__vftable = (CUITelemetry::SuscribeToComponentRelationshipStore_vtbl *)CUITelemetry::SuscribeToComponentRelationshipStore::`vftable';
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
