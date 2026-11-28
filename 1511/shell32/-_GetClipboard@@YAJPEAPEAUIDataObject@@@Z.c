/*
 * XREFs of ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180251C4C
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x1802526C8 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x180252EF4 (Def_ArePasteEffectsAvailable.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall _GetClipboard(LPDATAOBJECT *ppDataObj)
{
  unsigned int Clipboard; // ebx
  HWND ClipboardOwner; // rax

  *ppDataObj = 0LL;
  Clipboard = -2147467259;
  ClipboardOwner = GetClipboardOwner();
  if ( !ClipboardOwner || !IsHungAppWindow(ClipboardOwner) )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csGetClipboard);
    Clipboard = OleGetClipboard(ppDataObj);
    LeaveCriticalSection(&g_csGetClipboard);
  }
  return Clipboard;
}
