/*
 * XREFs of ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D0FF0
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D0CF8 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1801CCA88 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 */

void __fastcall CDefView::_InitViewMenuViews(CDefView *this, HMENU hMenu)
{
  bool v3; // zf
  HMENU v5; // rcx
  UINT v6; // edx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-278h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-228h] BYREF

  v3 = (*((_DWORD *)this + 200) & 0x20000000) == 0;
  v5 = hMenu;
  if ( v3 )
  {
    v6 = 28754;
  }
  else
  {
    DeleteMenu(hMenu, 0x7071u, 0);
    v6 = 28788;
    v5 = hMenu;
  }
  DeleteMenu(v5, v6, 0);
  if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x2000000) != 0 )
  {
    LoadStringW(g_hinst, 0x8002u, Buffer, 260);
    memset_0(&mii, 0, sizeof(mii));
    mii.fType = 0;
    mii.dwTypeData = Buffer;
    mii.cbSize = 80;
    mii.fMask = 16;
    SetMenuItemInfoW(hMenu, 0x704Cu, 0, &mii);
  }
  CDefView::_CheckCurrentViewMenuItem((struct IViewSettings **)this, hMenu);
}
