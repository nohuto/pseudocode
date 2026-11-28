/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x18021819C
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800C0AD8 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802190D0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1805F14E0;
  if ( !dword_1805F14E0 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1805F14E0 = result;
  }
  return result;
}
