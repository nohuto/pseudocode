/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x18021828C
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800C0AD8 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802167E0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18021786C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_1805F14F0;
  if ( !dword_1805F14F0 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_1805F14F0 = result;
  }
  return result;
}
