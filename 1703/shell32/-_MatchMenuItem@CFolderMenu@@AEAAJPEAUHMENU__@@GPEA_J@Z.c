/*
 * XREFs of ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x180352350
 * Callers:
 *     ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x180350DB0 (-HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     MenuCharMatch @ 0x1801EABA0 (MenuCharMatch.c)
 */

__int64 __fastcall CFolderMenu::_MatchMenuItem(CFolderMenu *this, HMENU a2, unsigned __int16 a3, __int64 *a4)
{
  int v6; // r12d
  int v7; // r13d
  int v8; // esi
  UINT v9; // edi
  int MenuItemCount; // r14d
  int v11; // edi
  int v12; // r13d
  UINT v13; // r13d
  const WCHAR *v14; // rcx
  int i; // [rsp+24h] [rbp-45h]
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-39h] BYREF

  if ( !a4 )
    return 1LL;
  v6 = 0;
  v7 = -1;
  v8 = -1;
  v9 = 0;
  MenuItemCount = GetMenuItemCount(a2);
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.cbSize = 80;
      mii.fMask = 1;
      if ( GetMenuItemInfoW(a2, v9, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      if ( (int)++v9 >= MenuItemCount )
        goto LABEL_9;
    }
    v7 = v9;
  }
LABEL_9:
  v11 = 0;
  if ( MenuItemCount <= 0 )
    goto LABEL_22;
  v12 = v7 + 1;
  for ( i = v12; ; v12 = i )
  {
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.cbSize = 80;
    mii.fMask = 32;
    v13 = (v11 + v12) % MenuItemCount;
    if ( GetMenuItemInfoW(a2, v13, 1024, &mii) )
    {
      if ( mii.dwItemData )
      {
        v14 = *(const WCHAR **)(mii.dwItemData + 40);
        if ( v14 )
        {
          if ( MenuCharMatch(v14, a3) )
            break;
        }
      }
    }
LABEL_17:
    if ( ++v11 >= MenuItemCount )
      goto LABEL_20;
  }
  if ( v8 == -1 )
  {
    v8 = v13;
    goto LABEL_17;
  }
  v6 = 1;
LABEL_20:
  if ( v8 != -1 )
  {
    *a4 = ((unsigned __int16)((v6 != 0) + 2) << 16) | (unsigned __int16)v8;
    return 0LL;
  }
LABEL_22:
  *a4 = 0LL;
  return 0LL;
}
