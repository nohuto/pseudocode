/*
 * XREFs of ?FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z @ 0x1803F0150
 * Callers:
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x1803EB498 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

void __fastcall BitmapHelpers::FillWithSolidColor(HDC hdc, int *a2, const struct tagRECT *a3)
{
  int v4; // ebx
  int v6; // r8d
  int v7; // r9d
  int v8; // edx
  int DestHeight; // [rsp+20h] [rbp-49h]
  _BYTE Bits[8]; // [rsp+70h] [rbp+7h] BYREF
  BITMAPINFO bmi; // [rsp+78h] [rbp+Fh] BYREF

  v4 = (int)a3;
  memset_0(&bmi, 0, sizeof(bmi));
  v6 = a2[1];
  v7 = a2[2] - *a2;
  Bits[0] = BYTE2(v4);
  Bits[1] = BYTE1(v4);
  v8 = *a2;
  DestHeight = a2[3] - v6;
  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biWidth = 1;
  bmi.bmiHeader.biHeight = 1;
  *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
  Bits[3] = -1;
  Bits[2] = v4;
  StretchDIBits(hdc, v8, v6, v7, DestHeight, 0, 0, 1, 1, Bits, &bmi, 0, 0xCC0020u);
}
