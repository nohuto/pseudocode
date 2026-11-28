/*
 * XREFs of ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1802E645C
 * Callers:
 *     CreateBitmapFromIcon @ 0x1802E6750 (CreateBitmapFromIcon.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall Create32BitHBITMAP(HDC__ *psize, const tagSIZE *phBmp, void **hdc, HBITMAP__ **a4)
{
  HDC DC; // rax
  HDC v7; // rbx
  __int64 result; // rax
  tagBITMAPINFO bmi; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  memset_0(&bmi, 0, sizeof(bmi));
  *(tagSIZE *)&bmi.bmiHeader.biWidth = *phBmp;
  bmi.bmiHeader.biSize = 40;
  *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
  DC = GetDC(0LL);
  v7 = DC;
  if ( DC )
  {
    *a4 = CreateDIBSection(DC, &bmi, 0, 0LL, 0LL, 0);
    ReleaseDC(0LL, v7);
  }
  result = 2147942414LL;
  if ( *a4 )
    return 0LL;
  return result;
}
