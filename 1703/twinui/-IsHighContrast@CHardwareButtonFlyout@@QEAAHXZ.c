/*
 * XREFs of ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x18049C61C
 * Callers:
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049D0F4 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x18049F760 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::IsHighContrast(CHardwareButtonFlyout *this)
{
  unsigned int v1; // ebx
  tagHIGHCONTRASTW hc; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  hc.dwFlags = 0;
  hc.lpszDefaultScheme = 0LL;
  hc.cbSize = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &hc, 0) )
    return hc.dwFlags & 1;
  return v1;
}
