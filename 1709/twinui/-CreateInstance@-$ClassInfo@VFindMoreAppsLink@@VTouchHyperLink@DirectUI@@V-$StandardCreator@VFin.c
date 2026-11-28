/*
 * XREFs of ?CreateInstance@?$ClassInfo@VFindMoreAppsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VFindMoreAppsLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803D19B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<FindMoreAppsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<FindMoreAppsLink>>::CreateInstance(
        DirectUI::ClassInfo<FindMoreAppsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<FindMoreAppsLink> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::TouchButton **ppElement)
{
  return DirectUI::CreateAndInit<FindMoreAppsLink,unsigned int>((unsigned int)this, pParent, pdwDeferCookie, ppElement);
}
