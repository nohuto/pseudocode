/*
 * XREFs of ?OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z @ 0x1801FE0C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z @ 0x1801FF260 (-_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180479C48 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CDefFolderMenu::OnTaskComplete(CDefFolderMenu *this, UINT a2, char a3)
{
  int v6; // edx
  BOOL v7; // eax
  HMENU v8; // rcx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  if ( IsMenu(*((HMENU *)this + 152)) )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 1;
    mii.fState = (a3 & 3) != 0 ? 3 : 0;
    v7 = (a3 & 3) == 0;
    if ( (a3 & 4) != 0 )
    {
      v8 = (HMENU)*((_QWORD *)this + 152);
      mii.fState = a3 & 8 | ((a3 & 3) != 0 ? 3 : 0);
      SHEnableMenuCheckMarkOrBmp(v8, v6);
      v7 = 1;
    }
    if ( v7 )
      SetMenuItemInfoW(*((HMENU *)this + 152), a2, 0, &mii);
    if ( (*((_DWORD *)this + 307))-- == 1 )
      CDefFolderMenu::_KillTimerAndSetCursor(*((_QWORD *)this + 154), (LPCWSTR)0x7F00);
  }
  return 0LL;
}
