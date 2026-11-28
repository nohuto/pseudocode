/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180219BF8
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802173C0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180218ACC (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180219A20 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_1805F42C8;
  if ( !dword_1805F42C8 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1805F42C8 = result;
  }
  return result;
}
