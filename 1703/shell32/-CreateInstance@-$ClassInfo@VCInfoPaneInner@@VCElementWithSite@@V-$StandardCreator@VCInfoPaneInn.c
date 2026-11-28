/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCInfoPaneInner@@VCElementWithSite@@V?$StandardCreator@VCInfoPaneInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801A70C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CInfoPaneInner,CElementWithSite,DirectUI::StandardCreator<CInfoPaneInner>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return FrameModule_CreateImpl<CInfoPaneInner,0,1,1>(a2, a3, a4);
}
