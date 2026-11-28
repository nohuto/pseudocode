/*
 * XREFs of ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259EA0
 * Callers:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x180258DF8 (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259EB8 (-IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180259F50 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18025A80C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18025AB54 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 *     ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B460 (-ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B550 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B5C0 (-WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 */

bool __fastcall BadgeWindowController::IsTargetView(
        BadgeWindowController *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view)
{
  return (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_targetView.ptr_,
                         view) != 0;
}
