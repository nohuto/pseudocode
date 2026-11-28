/*
 * XREFs of ??1PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F0C4
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@MsaWindowManagerImpl@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180422360 (-_OnClientWindowReadyForPresentationChanged@MsaWindowManagerImpl@@AEAAJPEAUIClientWindowState@Vi.c)
 *     _MsaWindowManagerImpl::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$0 @ 0x180422509 (_MsaWindowManagerImpl--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D7488 (-Destroy@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall MSAWindowManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity(
        MSAWindowManagerTelemetry::PresentationChangeActivity *this)
{
  *(_QWORD *)this = &MSAWindowManagerTelemetry::PresentationChangeActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
