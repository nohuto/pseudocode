/*
 * XREFs of ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x180350730
 * Callers:
 *     ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x18034F190 (-HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     MenuCharMatch @ 0x1801EBE80 (MenuCharMatch.c)
 */

__int64 __fastcall CFolderMenu::_MatchMenuItem(CFolderMenu *this, HMENU a2, unsigned __int16 a3, unsigned __int64 *a4)
{
  int v7; // r14d
  __int16 v8; // si
  UINT v9; // edi
  int MenuItemCount; // r15d
  int v11; // edi
  const WCHAR *v12; // rcx
  int v14; // [rsp+24h] [rbp-45h]
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-39h] BYREF

  if ( !a4 )
    return 1LL;
  v14 = -1;
  v7 = -1;
  v8 = 0;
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
    v14 = v9;
  }
LABEL_9:
  v11 = 0;
  if ( MenuItemCount <= 0 )
    goto LABEL_21;
  while ( 1 )
  {
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.cbSize = 80;
    mii.fMask = 32;
    if ( !GetMenuItemInfoW(a2, (v11 + v14 + 1) % MenuItemCount, 1024, &mii) )
      goto LABEL_16;
    if ( !mii.dwItemData )
      goto LABEL_16;
    v12 = *(const WCHAR **)(mii.dwItemData + 40);
    if ( !v12 || !MenuCharMatch(v12, a3) )
      goto LABEL_16;
    if ( v7 != -1 )
      break;
    v7 = (v11 + v14 + 1) % MenuItemCount;
LABEL_16:
    if ( ++v11 >= MenuItemCount )
      goto LABEL_19;
  }
  v8 = 1;
LABEL_19:
  if ( v7 != -1 )
  {
    *a4 = (unsigned __int16)v7 | (unsigned __int64)((unsigned __int16)(v8 + 2) << 16);
    return 0LL;
  }
LABEL_21:
  *a4 = 0LL;
  return 0LL;
}
