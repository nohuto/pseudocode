/*
 * XREFs of sub_1802790C0 @ 0x1802790C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

HRESULT __fastcall sub_1802790C0(__int64 a1, char a2)
{
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  ptnProperties.dwFlags = a2 != 0 ? 0x40000000 : 0x80000000;
  memset(&ptnProperties.rcDestination, 0, 0x29uLL);
  return DwmUpdateThumbnailProperties(*(HTHUMBNAIL *)(a1 + 576), &ptnProperties);
}
