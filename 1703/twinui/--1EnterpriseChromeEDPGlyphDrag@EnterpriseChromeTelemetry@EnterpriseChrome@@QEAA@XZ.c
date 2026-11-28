/*
 * XREFs of ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x180258D58
 * Callers:
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x180258D80 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV01.c)
 *     ??_EBadgeWindowController@@UEAAPEAXI@Z @ 0x180258F40 (--_EBadgeWindowController@@UEAAPEAXI@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1802598B0 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     _BadgeWindowController::DetachFromTargetView_::_1_::dtor$0 @ 0x1802599A9 (_BadgeWindowController--DetachFromTargetView_--_1_--dtor$0.c)
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x180259FC0 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     _BadgeWindowController::OnDragEnd_::_1_::dtor$0 @ 0x18025A149 (_BadgeWindowController--OnDragEnd_--_1_--dtor$0.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x18025A250 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$0 @ 0x18025A545 (_BadgeWindowController--OnKeyDown_--_1_--dtor$0.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$1 @ 0x18025A551 (_BadgeWindowController--OnKeyDown_--_1_--dtor$1.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$2 @ 0x18025A55D (_BadgeWindowController--OnKeyDown_--_1_--dtor$2.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x18025A570 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 *     _BadgeWindowController::OnMoving_::_1_::dtor$0 @ 0x18025A678 (_BadgeWindowController--OnMoving_--_1_--dtor$0.c)
 *     _BadgeWindowController::OnMoving_::_1_::dtor$1 @ 0x18025A684 (_BadgeWindowController--OnMoving_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009215C (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *this)
{
  this->__vftable = (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag_vtbl *)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
