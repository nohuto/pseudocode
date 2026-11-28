/*
 * XREFs of ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180150B44
 * Callers:
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18014FDE0 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803E09B0 (-InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18043C460 (-InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804F4C70 (-InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804F4D20 (-InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18017D954 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

__int64 __fastcall GetVerbFromInvokeCommandInfo(
        struct IContextMenu *a1,
        struct _CMINVOKECOMMANDINFO *a2,
        char *a3,
        unsigned int a4)
{
  const CHAR *lpVerb; // rcx
  unsigned int v7; // ebx
  char *hwnd; // r8
  unsigned int CommandStringVerb; // eax

  *(_WORD *)a3 = 0;
  lpVerb = a2->lpVerb;
  v7 = -2147467259;
  if ( ((unsigned __int64)lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( a2->cbSize >= 0x60 && (a2->fMask & 0x4000) != 0 && (hwnd = (char *)a2[1].hwnd) != 0LL )
      CommandStringVerb = StringCchCopyW(a3, a4, hwnd);
    else
      CommandStringVerb = SHAnsiToUnicode(lpVerb, (PWSTR)a3, a4) == 0 ? 0x80004005 : 0;
  }
  else
  {
    CommandStringVerb = ContextMenu_GetCommandStringVerb(a1, (unsigned __int16)lpVerb, (unsigned __int16 *)a3, a4);
  }
  if ( *(_WORD *)a3 )
    return CommandStringVerb;
  return v7;
}
