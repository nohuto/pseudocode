/*
 * XREFs of ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z @ 0x18048DB54
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x1803DDA60 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

DirectUI::Element *__fastcall DUI_GetElementChild(DirectUI::Element *peParent, int a2)
{
  __int64 v2; // rbx
  __int64 Children; // rax
  __int64 *v4; // rbx
  CValuePtr spv; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  spv._pv = 0LL;
  Children = DirectUI::Element::GetChildren(peParent, &spv);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v4 = *(__int64 **)(Children + 8);
    else
      v4 = (__int64 *)(Children + 8);
    v2 = *v4;
  }
  CValuePtr::Release(&spv);
  return (DirectUI::Element *)v2;
}
