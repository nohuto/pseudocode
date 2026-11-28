/*
 * XREFs of ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DA8
 * Callers:
 *     ?GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1800ECE70 (-GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x1803356A0 (-ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z.c)
 *     ?GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z @ 0x180335800 (-GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?GetSelection@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1803358E0 (-GetSelection@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?Invoke@AccessibleElementBase@@UEAAJXZ @ 0x180335AA0 (-Invoke@AccessibleElementBase@@UEAAJXZ.c)
 *     ?Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z @ 0x180335BD0 (-Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z.c)
 *     ?ScrollIntoView@AccessibleElementBase@@UEAAJXZ @ 0x180335CC0 (-ScrollIntoView@AccessibleElementBase@@UEAAJXZ.c)
 *     ?Select@AccessibleElementBase@@UEAAJXZ @ 0x180335D60 (-Select@AccessibleElementBase@@UEAAJXZ.c)
 *     ?SetFocus@AccessibleElementBase@@UEAAJXZ @ 0x180335DE0 (-SetFocus@AccessibleElementBase@@UEAAJXZ.c)
 *     ?SetScrollPercent@AccessibleElementBase@@UEAAJNN@Z @ 0x180335E90 (-SetScrollPercent@AccessibleElementBase@@UEAAJNN@Z.c)
 *     ?ShowContextMenu@AccessibleElementBase@@UEAAJXZ @ 0x180335F20 (-ShowContextMenu@AccessibleElementBase@@UEAAJXZ.c)
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z @ 0x180335FD4 (-_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z.c)
 *     ?_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z @ 0x1803360B8 (-_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z.c)
 *     ?_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z @ 0x1803361D4 (-_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z.c)
 *     ?get_ColumnCount@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1803362C0 (-get_ColumnCount@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_HorizontalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z @ 0x180336400 (-get_HorizontalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_HorizontalViewSize@AccessibleElementBase@@UEAAJPEAN@Z @ 0x1803364B0 (-get_HorizontalViewSize@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_HorizontallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180336560 (-get_HorizontallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_IsSelected@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1803365F0 (-get_IsSelected@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_RowCount@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180336670 (-get_RowCount@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_SelectionContainer@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x1803366E0 (-get_SelectionContainer@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?get_VerticalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z @ 0x1803367B0 (-get_VerticalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_VerticalViewSize@AccessibleElementBase@@UEAAJPEAN@Z @ 0x180336860 (-get_VerticalViewSize@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_VerticallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180336910 (-get_VerticallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElementBase::_GetElement(AccessibleElementBase *this, const _GUID *riid, void **ppv)
{
  unsigned int v3; // ebx

  v3 = 0;
  *ppv = 0LL;
  if ( ((int (__fastcall *)(WeakReference::IWeakReference *, const _GUID *))this->_weakElement.ptr_->Get)(
         this->_weakElement.ptr_,
         riid) < 0 )
    return (unsigned int)-2147220991;
  return v3;
}
