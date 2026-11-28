/*
 * XREFs of ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x18034CF44
 * Callers:
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18034D140 (-InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803EF5D0 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180478FA0 (-InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180479050 (-InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18007A270 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetVerbFromInvokeCommandInfo(
        struct IContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        char *a3,
        unsigned int a4)
{
  const CHAR *lpVerb; // rcx
  unsigned int v7; // ebx
  unsigned int CommandStringVerb; // eax
  char *hwnd; // r8

  *(_WORD *)a3 = 0;
  lpVerb = a2->lpVerb;
  v7 = -2147467259;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    if ( a2->cbSize >= 0x60 && (a2->fMask & 0x4000) != 0 && (hwnd = (char *)a2[1].hwnd) != 0LL )
      CommandStringVerb = StringCchCopyW(a3, a4, hwnd);
    else
      CommandStringVerb = SHAnsiToUnicode(lpVerb, (PWSTR)a3, a4) == 0 ? 0x80004005 : 0;
  }
  else
  {
    CommandStringVerb = ContextMenu_GetCommandStringVerb(this, (unsigned __int16)lpVerb, a3, a4);
  }
  if ( *(_WORD *)a3 )
    return CommandStringVerb;
  return v7;
}
