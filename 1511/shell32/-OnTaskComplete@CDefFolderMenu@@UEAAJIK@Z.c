/*
 * XREFs of ?OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z @ 0x1802511C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z @ 0x180252694 (-_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F63E8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CDefFolderMenu::OnTaskComplete(CDefFolderMenu *this, UINT a2, char a3)
{
  int v6; // edx
  int v7; // ecx
  int v8; // eax
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  if ( IsMenu(*((HMENU *)this + 152)) )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    v7 = 3;
    mii.fMask = 1;
    v8 = 0;
    mii.fState = 3;
    if ( (a3 & 3) == 0 )
    {
      v7 = 0;
      mii.fState = 0;
      v8 = 1;
    }
    if ( (a3 & 4) != 0 )
    {
      mii.fState = a3 & 8 | v7;
      SHEnableMenuCheckMarkOrBmp(*((HMENU *)this + 152), v6);
      v8 = 1;
    }
    if ( v8 )
      SetMenuItemInfoW(*((HMENU *)this + 152), a2, 0, &mii);
    if ( (*((_DWORD *)this + 307))-- == 1 )
      CDefFolderMenu::_KillTimerAndSetCursor(*((_QWORD *)this + 154), (LPCWSTR)0x7F00);
  }
  return 0LL;
}
