/*
 * XREFs of sub_180373194 @ 0x180373194
 * Callers:
 *     sub_18036AB60 @ 0x18036AB60 (sub_18036AB60.c)
 *     sub_18036AFE0 @ 0x18036AFE0 (sub_18036AFE0.c)
 * Callees:
 *     sub_18004E754 @ 0x18004E754 (sub_18004E754.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

signed __int32 __fastcall sub_180373194(LONG a1, int a2, _QWORD *a3, void **a4)
{
  HBITMAP v8; // rbx
  void *v9; // r8
  signed __int32 result; // eax
  BITMAPINFO pbmi; // [rsp+30h] [rbp-68h] BYREF

  memset(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biHeight = -a2;
  pbmi.bmiHeader.biWidth = a1;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  *a4 = 0LL;
  v8 = CreateDIBSection(0LL, &pbmi, 0, a4, 0LL, 0);
  if ( v8 )
    return sub_18004E754(v8, 0, v9, a3);
  result = sub_1800B1F90();
  if ( result >= 0 )
    return sub_18004E754(v8, 0, v9, a3);
  return result;
}
