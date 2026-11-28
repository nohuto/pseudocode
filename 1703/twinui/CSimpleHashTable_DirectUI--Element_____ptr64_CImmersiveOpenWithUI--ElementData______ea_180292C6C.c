/*
 * XREFs of CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_45269dd3d52cd93d1465bcb062089639___ @ 0x180292C6C
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180295DA0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_45269dd3d52cd93d1465bcb062089639___(
        const CImmersiveOpenWithUI::OnListenedEvent::__l47::<lambda_45269dd3d52cd93d1465bcb062089639> *plambda,
        DirectUI::Element **key,
        CImmersiveOpenWithUI::ElementData **value)
{
  DirectUI::Element *v3; // rbx

  v3 = *key;
  DirectUI::Element::SetVisible(*key, 1);
  DirectUI::Element::SetLayoutPos(v3, 1);
  return 1LL;
}
