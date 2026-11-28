/*
 * XREFs of ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x18023BB60
 * Callers:
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x18023BB88 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV01.c)
 *     ??_EBadgeWindowController@@UEAAPEAXI@Z @ 0x18023BD50 (--_EBadgeWindowController@@UEAAPEAXI@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x18023C6D0 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     _BadgeWindowController::DetachFromTargetView_::_1_::dtor$0 @ 0x18023C7C9 (_BadgeWindowController--DetachFromTargetView_--_1_--dtor$0.c)
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x18023CDE0 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     _BadgeWindowController::OnDragEnd_::_1_::dtor$0 @ 0x18023CF69 (_BadgeWindowController--OnDragEnd_--_1_--dtor$0.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x18023D070 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$0 @ 0x18023D388 (_BadgeWindowController--OnKeyDown_--_1_--dtor$0.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$1 @ 0x18023D394 (_BadgeWindowController--OnKeyDown_--_1_--dtor$1.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$2 @ 0x18023D3A0 (_BadgeWindowController--OnKeyDown_--_1_--dtor$2.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x18023D3B0 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 *     _BadgeWindowController::OnMoving_::_1_::dtor$0 @ 0x18023D4D5 (_BadgeWindowController--OnMoving_--_1_--dtor$0.c)
 *     _BadgeWindowController::OnMoving_::_1_::dtor$1 @ 0x18023D4E1 (_BadgeWindowController--OnMoving_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007DD84 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *this)
{
  this->__vftable = (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag_vtbl *)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
