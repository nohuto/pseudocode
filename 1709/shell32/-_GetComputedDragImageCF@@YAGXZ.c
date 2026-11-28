/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x180219B80
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x180219714 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18021AE30 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1805F42C0;
  if ( !dword_1805F42C0 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1805F42C0 = result;
  }
  return result;
}
