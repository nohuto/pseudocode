/*
 * XREFs of sub_18027AB00 @ 0x18027AB00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

HRESULT __fastcall sub_18027AB00(__int64 a1, int a2)
{
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  memset(&ptnProperties, 0, sizeof(ptnProperties));
  ptnProperties.dwFlags = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      ptnProperties.dwFlags = 0x10000000;
  }
  else
  {
    ptnProperties.dwFlags = 0x20000000;
  }
  return DwmUpdateThumbnailProperties(*(HTHUMBNAIL *)(a1 + 592), &ptnProperties);
}
