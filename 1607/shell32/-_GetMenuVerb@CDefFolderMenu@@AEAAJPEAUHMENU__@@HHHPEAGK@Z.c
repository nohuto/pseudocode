/*
 * XREFs of ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x18017D4D0
 * Callers:
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x18017D5B4 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18017D954 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CDefFolderMenu::_GetMenuVerb(
        CDefFolderMenu *this,
        HMENU a2,
        int a3,
        int a4,
        UINT item,
        unsigned __int16 *a6)
{
  struct IContextMenu *v6; // rdi
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-88h] BYREF

  v6 = 0LL;
  mii.cbSize = 80;
  *a6 = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(a2, item, 1, &mii) || (int)mii.wID >= a4 || (int)mii.wID < a3 )
    return 2147500037LL;
  if ( (mii.fType & 0x800) != 0 )
    return 1LL;
  if ( this )
    v6 = (struct IContextMenu *)((char *)this + 16);
  return ContextMenu_GetCommandStringVerb(v6, mii.wID - a3, a6, 64);
}
