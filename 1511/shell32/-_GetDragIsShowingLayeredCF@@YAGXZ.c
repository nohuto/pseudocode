/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180269638
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x180267C40 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180268C54 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180269470 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_18070EA1C;
  if ( !dword_18070EA1C )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_18070EA1C = result;
  }
  return result;
}
