/*
 * XREFs of ?SetForceCvi@CDCompWindowThumbnail@@UEAAJ_N@Z @ 0x180347050
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::SetForceCvi(HTHUMBNAIL *this, char a2)
{
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  ptnProperties.dwFlags = a2 != 0 ? 0x40000000 : 0x80000000;
  memset_0(&ptnProperties.rcDestination, 0, 0x29uLL);
  return DwmUpdateThumbnailProperties(this[72], &ptnProperties);
}
