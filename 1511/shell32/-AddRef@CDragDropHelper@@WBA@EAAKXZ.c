/*
 * XREFs of ?AddRef@CDragDropHelper@@WBA@EAAKXZ @ 0x180176640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDragDropHelper::AddRef(__int64 a1)
{
  return CMVPRichEditOleCallback::AddRef((CMVPRichEditOleCallback *)(a1 - 16));
}
