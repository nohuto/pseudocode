/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x1802695B4
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800D9C0C (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18026A590 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_18070EA08;
  if ( !dword_18070EA08 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_18070EA08 = result;
  }
  return result;
}
