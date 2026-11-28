/*
 * XREFs of ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804F4C70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180150B44 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1803E0980 (-SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 */

__int64 __fastcall CContextMenuRenameVerb::InvokeCommand(struct IContextMenu *this, __int64 a2)
{
  int lpVtbl; // ecx
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-B8h] BYREF

  lpVtbl = (int)this[21].lpVtbl;
  if ( lpVtbl )
  {
    if ( (*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      GetVerbFromInvokeCommandInfo(this, (struct _CMINVOKECOMMANDINFO *)a2, (char *)pszStr1, 0x50u);
      if ( !StrCmpICW(pszStr1, (LPCWSTR)this[18].lpVtbl) )
        *(_DWORD *)(a2 + 4) |= LODWORD(this[21].lpVtbl);
    }
    else if ( LODWORD(this[17].lpVtbl) == *(_DWORD *)(a2 + 16) )
    {
      *(_DWORD *)(a2 + 4) |= lpVtbl;
    }
  }
  return CContextMenuForwarder::SetMenuRestrictions((CContextMenuForwarder *)this, a2);
}
