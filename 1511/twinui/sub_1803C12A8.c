/*
 * XREFs of sub_1803C12A8 @ 0x1803C12A8
 * Callers:
 *     sub_1803C1350 @ 0x1803C1350 (sub_1803C1350.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 sub_1803C12A8()
{
  unsigned int v0; // ebx
  BITMAPINFO pbmi; // [rsp+30h] [rbp-48h] BYREF

  v0 = 0;
  ho = 0LL;
  ppvBits = 0LL;
  memset(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biHeight = -1;
  pbmi.bmiHeader.biWidth = 1;
  pbmi.bmiHeader.biSize = 40;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  ho = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
  if ( !ho || !ppvBits )
    return (unsigned int)-2147024882;
  return v0;
}
