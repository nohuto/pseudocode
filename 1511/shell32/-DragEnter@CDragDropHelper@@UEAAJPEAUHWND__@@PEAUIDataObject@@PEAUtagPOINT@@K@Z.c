/*
 * XREFs of ?DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180267810
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802678B0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 */

__int64 __fastcall CDragDropHelper::DragEnter(
        CDragDropHelper *this,
        HWND a2,
        struct IDataObject *a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  return CDragDropHelper::DragEnterWithScroll(this, a2, 0LL, a3, a4, a5);
}
