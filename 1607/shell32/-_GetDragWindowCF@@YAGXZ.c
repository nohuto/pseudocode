/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x1802C7E04
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18008FEB8 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802C62F0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802C7390 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_1806C0638;
  if ( !dword_1806C0638 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_1806C0638 = result;
  }
  return result;
}
