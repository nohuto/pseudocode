/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x1802696BC
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800D9C0C (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x180267C40 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180268C54 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_18070EA0C;
  if ( !dword_18070EA0C )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_18070EA0C = result;
  }
  return result;
}
