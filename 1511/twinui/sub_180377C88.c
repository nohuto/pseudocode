/*
 * XREFs of sub_180377C88 @ 0x180377C88
 * Callers:
 *     Function @ 0x1803B2E20 (Function.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

int __fastcall sub_180377C88(HDC hdc, int *a2)
{
  int v4; // r8d
  int v5; // r9d
  int DestHeight; // eax
  int v7; // edx
  int Bits; // [rsp+70h] [rbp-48h] BYREF
  BITMAPINFO bmi; // [rsp+78h] [rbp-40h] BYREF

  memset(&bmi, 0, sizeof(bmi));
  v4 = a2[1];
  v5 = a2[2] - *a2;
  Bits = 0;
  DestHeight = a2[3] - v4;
  v7 = *a2;
  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biWidth = 1;
  bmi.bmiHeader.biHeight = 1;
  *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
  HIBYTE(Bits) = -1;
  return StretchDIBits(hdc, v7, v4, v5, DestHeight, 0, 0, 1, 1, &Bits, &bmi, 0, 0xEE0086u);
}
