/*
 * XREFs of PremultiplyAlphaChannel @ 0x18018C650
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180291EC4 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800FC290 (_GetProcFromComCtl32.c)
 */

HBITMAP__ *__fastcall PremultiplyAlphaChannel(HBITMAP__ *hbmp, int a2)
{
  HBITMAP__ *result; // rax

  result = (HBITMAP__ *)pfnPremultiplyAlphaChannel;
  if ( pfnPremultiplyAlphaChannel == (HBITMAP__ *(__fastcall *)(HBITMAP__ *, int))-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&pfnPremultiplyAlphaChannel, (const char *)0x188);
    result = (HBITMAP__ *)pfnPremultiplyAlphaChannel;
  }
  if ( result )
    return (HBITMAP__ *)((__int64 (__fastcall *)(HBITMAP__ *, _QWORD))result)(hbmp, 0LL);
  return result;
}
