/*
 * XREFs of ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x1801E1A84
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004CDA0 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     _CompactOverlayPositioner::ShouldHandleActivation_::_1_::dtor$0 @ 0x1801118C9 (_CompactOverlayPositioner--ShouldHandleActivation_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$7 @ 0x1801119A4 (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$7.c)
 *     ?TryEnterCompactOverlayForView@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1801E31A0 (-TryEnterCompactOverlayForView@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     _CompactOverlayManager::TryEnterCompactOverlayForView_::_1_::dtor$1 @ 0x1801E332F (_CompactOverlayManager--TryEnterCompactOverlayForView_--_1_--dtor$1.c)
 *     ?TryEnterCompactOverlayForViewWithSizePreference@CompactOverlayManager@@UEAAJPEAUIApplicationView@@UtagSIZE@@PEAH@Z @ 0x1801E3340 (-TryEnterCompactOverlayForViewWithSizePreference@CompactOverlayManager@@UEAAJPEAUIApplicationVie.c)
 *     _CompactOverlayManager::TryEnterCompactOverlayForViewWithSizePreference_::_1_::dtor$1 @ 0x1801E352C (_CompactOverlayManager--TryEnterCompactOverlayForViewWithSizePreference_--_1_--dtor$1.c)
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x1801E3FB8 (--1CompactOverlayPositioner@@UEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801E40C4 (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1801E46A0 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007DD84 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(
        OverlayModeTelemetry::EnterCompactOverlayModeForView *this)
{
  this->__vftable = (OverlayModeTelemetry::EnterCompactOverlayModeForView_vtbl *)OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
