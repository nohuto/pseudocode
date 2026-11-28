/*
 * XREFs of sub_1803704EC @ 0x1803704EC
 * Callers:
 *     sub_1803689E0 @ 0x1803689E0 (sub_1803689E0.c)
 *     sub_180368BE0 @ 0x180368BE0 (sub_180368BE0.c)
 *     sub_180368E80 @ 0x180368E80 (sub_180368E80.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

signed __int32 __fastcall sub_1803704EC(__int64 a1, LONG a2, int a3, DWORD a4, HBITMAP *a5)
{
  void *hSection; // rax
  HBITMAP v10; // rbx
  signed __int32 result; // eax
  void *ppvBits; // [rsp+30h] [rbp-48h] BYREF
  BITMAPINFO pbmi; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  memset(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biCompression = 0;
  ppvBits = 0LL;
  pbmi.bmiHeader.biHeight = -a3;
  hSection = *(void **)(a1 + 88);
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = a2;
  pbmi.bmiHeader.biSizeImage = 4 * a2 * a3;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  v10 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, hSection, a4);
  if ( v10 )
  {
    result = 0;
  }
  else
  {
    result = sub_1800B1F90();
    if ( result < 0 )
      return result;
  }
  *a5 = v10;
  return result;
}
