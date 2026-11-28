/*
 * XREFs of ??1AltF4CloseRequested@CAppManagerTelemetry@@QEAA@XZ @ 0x18028CB34
 * Callers:
 *     _CApplicationManager::_HandleCloseRequested_::_1_::dtor$0 @ 0x180292F9B (_CApplicationManager--_HandleCloseRequested_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800385D8 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall CAppManagerTelemetry::AltF4CloseRequested::~AltF4CloseRequested(
        CAppManagerTelemetry::AltF4CloseRequested *this)
{
  *(_QWORD *)this = &CAppManagerTelemetry::AltF4CloseRequested::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
