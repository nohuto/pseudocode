/*
 * XREFs of ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1802F1D5C
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F05F0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1802F6BA0 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 */

WCHAR *__fastcall CMergedFldrNamespace::GetDropFolder(LPCITEMIDLIST *this)
{
  WCHAR *v1; // rbx

  v1 = (WCHAR *)this + 282;
  if ( !*((_WORD *)this + 282) )
    SHGetPathFromIDListEx(this[3], v1, 0x104u, 2);
  return v1;
}
