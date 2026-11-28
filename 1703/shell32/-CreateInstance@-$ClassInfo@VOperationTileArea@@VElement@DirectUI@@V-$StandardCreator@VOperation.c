/*
 * XREFs of ?CreateInstance@?$ClassInfo@VOperationTileArea@@VElement@DirectUI@@V?$StandardCreator@VOperationTileArea@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802A41A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<OperationTileArea,DirectUI::Element,DirectUI::StandardCreator<OperationTileArea>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<OperationTileArea,int>(a1, a2, a3, a4);
}
