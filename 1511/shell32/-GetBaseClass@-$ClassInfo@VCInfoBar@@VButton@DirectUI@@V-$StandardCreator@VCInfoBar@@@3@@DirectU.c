/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x180066780
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18009DEA0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 DirectUI::ClassInfo<CInfoBar,DirectUI::Button,DirectUI::StandardCreator<CInfoBar>>::GetBaseClass()
{
  return DirectUI::Button::GetClassInfoPtr();
}
