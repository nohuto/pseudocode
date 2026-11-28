/*
 * XREFs of ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x18015B93C
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180159BBC (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B2E4 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B760 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CDefView::_DeleteMenuItems(CDefView *this, HMENU a2, __int64 a3, int a4)
{
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.wID = -1;
    mii.cbSize = 80;
    mii.fMask = 18;
    if ( !GetMenuItemInfoW(a2, 0, 1024, &mii) )
      break;
  }
  while ( mii.wID != a4 && DeleteMenu(a2, 0, 0x400u) );
  return 0LL;
}
