/*
 * XREFs of ?Freeze@CDCompWindowThumbnail@@UEAAJXZ @ 0x18022BFC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::Freeze(CDCompWindowThumbnail *this)
{
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+20h] [rbp-48h] BYREF

  tnp.dwFlags = 0x100000;
  memset_0(&tnp.rcDestination, 0, 0x29uLL);
  return DwmUpdateThumbnailProperties(*(HTHUMBNAIL *)&this->gap248, &tnp);
}
