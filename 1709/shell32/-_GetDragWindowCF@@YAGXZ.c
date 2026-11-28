/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x180219C70
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802173C0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180218ACC (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x180219714 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_1805F42BC;
  if ( !dword_1805F42BC )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_1805F42BC = result;
  }
  return result;
}
