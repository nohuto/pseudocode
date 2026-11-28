/*
 * XREFs of sub_180051604 @ 0x180051604
 * Callers:
 *     sub_18004E11C @ 0x18004E11C (sub_18004E11C.c)
 *     sub_18032E4C8 @ 0x18032E4C8 (sub_18032E4C8.c)
 *     sub_1803336B4 @ 0x1803336B4 (sub_1803336B4.c)
 *     sub_180350338 @ 0x180350338 (sub_180350338.c)
 *     sub_1803A8420 @ 0x1803A8420 (sub_1803A8420.c)
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

int __fastcall sub_180051604(HDC hdc, int *a2, int a3)
{
  int v6; // r8d
  int v7; // r9d
  int v8; // edx
  int DestHeight; // [rsp+20h] [rbp-49h]
  _BYTE Bits[8]; // [rsp+70h] [rbp+7h] BYREF
  BITMAPINFO bmi; // [rsp+78h] [rbp+Fh] BYREF

  memset(&bmi, 0, sizeof(bmi));
  v6 = a2[1];
  v7 = a2[2] - *a2;
  Bits[0] = BYTE2(a3);
  Bits[1] = BYTE1(a3);
  v8 = *a2;
  DestHeight = a2[3] - v6;
  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biWidth = 1;
  bmi.bmiHeader.biHeight = 1;
  *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
  Bits[3] = -1;
  Bits[2] = a3;
  return StretchDIBits(hdc, v8, v6, v7, DestHeight, 0, 0, 1, 1, Bits, &bmi, 0, 0xCC0020u);
}
