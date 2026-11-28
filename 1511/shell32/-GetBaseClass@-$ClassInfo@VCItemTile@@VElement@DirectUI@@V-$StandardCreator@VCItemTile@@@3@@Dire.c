/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VCItemTile@@VElement@DirectUI@@V?$StandardCreator@VCItemTile@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x1800655B0
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18009DEA0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 DirectUI::ClassInfo<CItemTile,DirectUI::Element,DirectUI::StandardCreator<CItemTile>>::GetBaseClass()
{
  return DirectUI::Element::GetClassInfoPtr();
}
