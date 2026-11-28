/*
 * XREFs of ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1803E6620
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1803E7A48 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x1803E8008 (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::InitializeEx(
        struct _ITEMIDLIST_RELATIVE **this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  int Shortcut; // ebx
  WCHAR *v8; // rdx
  const ITEMIDLIST *pidlTargetFolder; // rcx

  Shortcut = -2147024809;
  if ( a2 && SHSkipJunction(a2, &CLSID_FolderShortcut) )
    return (unsigned int)Shortcut;
  CFolderShortcut::_ClearState((CFolderShortcut *)(this - 1));
  if ( a3 )
    Shortcut = SHILClone(a3, this + 16);
  if ( a4 && a4->pidlTargetFolder )
  {
    if ( Shortcut < 0 )
      return (unsigned int)Shortcut;
    Shortcut = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a4->pidlTargetFolder, this + 18);
    if ( Shortcut < 0 )
      return (unsigned int)Shortcut;
    v8 = (WCHAR *)this + 114;
    if ( *((_WORD *)this + 114) )
      goto LABEL_16;
    pidlTargetFolder = a4->pidlTargetFolder;
  }
  else
  {
    if ( Shortcut < 0 )
      return (unsigned int)Shortcut;
    v8 = (WCHAR *)this + 114;
    if ( *((_WORD *)this + 114) )
      goto LABEL_16;
    pidlTargetFolder = (const ITEMIDLIST *)this[16];
  }
  if ( !SHGetPathFromIDListEx(pidlTargetFolder, v8, 0x104u, 2) )
  {
    Shortcut = -2147467259;
LABEL_16:
    if ( Shortcut < 0 )
      return (unsigned int)Shortcut;
  }
  Shortcut = CFolderShortcut::_LoadShortcut((CFolderShortcut *)(this - 1));
  if ( Shortcut >= 0 )
    return 0;
  return (unsigned int)Shortcut;
}
