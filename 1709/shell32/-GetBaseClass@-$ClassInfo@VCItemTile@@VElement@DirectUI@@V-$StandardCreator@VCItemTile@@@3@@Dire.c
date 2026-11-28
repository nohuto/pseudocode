/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VCItemTile@@VElement@DirectUI@@V?$StandardCreator@VCItemTile@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x180067740
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180068920 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 DirectUI::ClassInfo<CItemTile,DirectUI::Element,DirectUI::StandardCreator<CItemTile>>::GetBaseClass()
{
  return DirectUI::Element::GetClassInfoPtr();
}
