/*
 * XREFs of _SHIsMenuSeparator2 @ 0x1800C797C
 * Callers:
 *     Shell_MergeMenus @ 0x1800C4DE0 (Shell_MergeMenus.c)
 *     SHCleanupSeparators @ 0x1800C7870 (SHCleanupSeparators.c)
 *     _SHPrettyMenu @ 0x1804F3E48 (_SHPrettyMenu.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall SHIsMenuSeparator2(HMENU hmenu, UINT item, int *a3)
{
  int v3; // esi
  int *v4; // r14
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+90h] [rbp+18h] BYREF

  v3 = 0;
  mii.cbSize = 80;
  v4 = (int *)&v9;
  if ( a3 )
    v4 = a3;
  *v4 = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(hmenu, item, 1, &mii) || (mii.fType & 0x800) == 0 )
    return 0LL;
  if ( mii.wID )
  {
    if ( LOWORD(mii.wID) != 0xFFFF )
      v3 = 1;
  }
  *v4 = v3;
  return 1LL;
}
