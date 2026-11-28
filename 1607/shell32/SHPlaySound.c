/*
 * XREFs of SHPlaySound @ 0x1804FB2DC
 * Callers:
 *     BBPurgeAll @ 0x18030CDCC (BBPurgeAll.c)
 *     ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z @ 0x1803BA850 (-PlaySoundW@CUserNotification@@UEAAJPEBG@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18050F960 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x18051FDC0 (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 *     ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x180524EA0 (-_Dropped@CMenuSFToolbar@@MEAAXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHPlaySound(LPCWSTR pszSound)
{
  BOOL v2; // edi
  int i; // esi
  const wchar_t *v4; // r9
  int v5; // ebx
  DWORD pcbData[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+250h] [rbp-238h] BYREF

  v2 = 0;
  for ( i = 0; ; i = 1 )
  {
    v4 = L".Default";
    if ( !v2 )
      v4 = L"Explorer";
    v5 = StringCchPrintfW(pszSubKey, 260LL, L"AppEvents\\Schemes\\Apps\\%s\\%s\\.current", v4, pszSound);
    if ( v5 >= 0 )
    {
      pcbData[0] = 520;
      if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 0LL, pvData, pcbData) && pcbData[0] && pvData[0] )
        break;
    }
LABEL_10:
    if ( !v5 || i )
      return (unsigned int)v5;
    v2 = !v2;
  }
  if ( !PlaySoundW(pszSound, 0LL, (!v2 ? 0x400000 : 0) | 0x292013) )
  {
    v5 = 1;
    goto LABEL_10;
  }
  return 0;
}
