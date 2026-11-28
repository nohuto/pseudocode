/*
 * XREFs of ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180423148
 * Callers:
 *     CreateBitmapFromIcon @ 0x1804233F4 (CreateBitmapFromIcon.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall Create32BitHBITMAP(HDC a1, const struct tagSIZE *a2, void **a3, HBITMAP *a4)
{
  unsigned int v4; // edi
  HDC DC; // rax
  HDC v8; // rbx
  BITMAPINFO pbmi; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  *a4 = 0LL;
  memset_0(&pbmi, 0, sizeof(pbmi));
  *(struct tagSIZE *)&pbmi.bmiHeader.biWidth = *a2;
  pbmi.bmiHeader.biSize = 40;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  DC = GetDC(0LL);
  v8 = DC;
  if ( DC )
  {
    *a4 = CreateDIBSection(DC, &pbmi, 0, 0LL, 0LL, 0);
    ReleaseDC(0LL, v8);
  }
  if ( !*a4 )
    return (unsigned int)-2147024882;
  return v4;
}
