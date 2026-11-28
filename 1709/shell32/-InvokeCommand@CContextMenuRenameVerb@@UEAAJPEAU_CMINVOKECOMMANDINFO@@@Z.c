/*
 * XREFs of ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180478FA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x18034CF44 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x18034DEE0 (-SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 */

__int64 __fastcall CContextMenuRenameVerb::InvokeCommand(struct IContextMenu *this, __int64 a2)
{
  int lpVtbl; // ecx
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-B8h] BYREF

  lpVtbl = (int)this[21].lpVtbl;
  if ( lpVtbl )
  {
    if ( *(_QWORD *)(a2 + 16) < 0x10000uLL )
    {
      if ( LODWORD(this[17].lpVtbl) == *(_DWORD *)(a2 + 16) )
        *(_DWORD *)(a2 + 4) |= lpVtbl;
    }
    else
    {
      GetVerbFromInvokeCommandInfo(this, (struct _CMINVOKECOMMANDINFO *)a2, (char *)pszStr1, 0x50u);
      if ( !StrCmpICW(pszStr1, (LPCWSTR)this[18].lpVtbl) )
        *(_DWORD *)(a2 + 4) |= LODWORD(this[21].lpVtbl);
    }
  }
  return CContextMenuForwarder::SetMenuRestrictions((CContextMenuForwarder *)this, a2);
}
