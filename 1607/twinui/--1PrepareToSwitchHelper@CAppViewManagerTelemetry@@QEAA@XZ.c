/*
 * XREFs of ??1PrepareToSwitchHelper@CAppViewManagerTelemetry@@QEAA@XZ @ 0x18029AA58
 * Callers:
 *     _CAppViewManager::_PrepareToSwitchHelper_::_1_::dtor$0 @ 0x1802A20C3 (_CAppViewManager--_PrepareToSwitchHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800385D8 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall CAppViewManagerTelemetry::PrepareToSwitchHelper::~PrepareToSwitchHelper(
        CAppViewManagerTelemetry::PrepareToSwitchHelper *this)
{
  *(_QWORD *)this = &CAppViewManagerTelemetry::PrepareToSwitchHelper::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
