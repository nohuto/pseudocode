/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x1802C7CFC
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18008FEB8 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802C8CA0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1806C0628;
  if ( !dword_1806C0628 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1806C0628 = result;
  }
  return result;
}
