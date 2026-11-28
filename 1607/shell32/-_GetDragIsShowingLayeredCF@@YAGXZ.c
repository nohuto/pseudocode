/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x1802C7D80
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802C62F0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802C7390 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1802C7BB8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_1806C0644;
  if ( !dword_1806C0644 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1806C0644 = result;
  }
  return result;
}
