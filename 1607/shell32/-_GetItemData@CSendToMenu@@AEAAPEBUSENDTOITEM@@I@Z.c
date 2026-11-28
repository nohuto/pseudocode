/*
 * XREFs of ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z @ 0x1804B3A74
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B2950 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

const struct SENDTOITEM *__fastcall CSendToMenu::_GetItemData(CSendToMenu *this, UINT a2)
{
  HMENU v4; // rcx
  __int64 v5; // rbx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  mii.cbSize = 80;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  v4 = (HMENU)*((_QWORD *)this + 10);
  v5 = 0LL;
  mii.fMask = 32;
  if ( v4 && GetMenuItemInfoW(v4, a2, 1, &mii) )
    return (const struct SENDTOITEM *)mii.dwItemData;
  return (const struct SENDTOITEM *)v5;
}
