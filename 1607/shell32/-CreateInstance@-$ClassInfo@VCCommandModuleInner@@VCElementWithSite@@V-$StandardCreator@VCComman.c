/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180384CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CCommandModuleInner,CElementWithSite,DirectUI::StandardCreator<CCommandModuleInner>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CCommandModuleInner::Create(a2, a3, a4);
}
