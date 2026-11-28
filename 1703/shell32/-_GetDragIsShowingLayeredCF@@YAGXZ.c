/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180218214
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802167E0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18021786C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180218060 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_1805F14FC;
  if ( !dword_1805F14FC )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1805F14FC = result;
  }
  return result;
}
