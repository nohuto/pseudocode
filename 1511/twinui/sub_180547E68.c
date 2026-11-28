/*
 * XREFs of sub_180547E68 @ 0x180547E68
 * Callers:
 *     sub_180547F14 @ 0x180547F14 (sub_180547F14.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180547E68(HMENU hmenu, UINT item, int *a3)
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
  memset(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(hmenu, item, 1, &mii) || (mii.fType & 0x800) == 0 )
    return 0LL;
  if ( LOWORD(mii.wID) != 0xFFFF )
  {
    if ( mii.wID )
      v3 = 1;
  }
  *v4 = v3;
  return 1LL;
}
