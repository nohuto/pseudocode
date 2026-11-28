/*
 * XREFs of sub_1804FD94C @ 0x1804FD94C
 * Callers:
 *     sub_1802B0A40 @ 0x1802B0A40 (sub_1802B0A40.c)
 * Callees:
 *     sub_1800B1B94 @ 0x1800B1B94 (sub_1800B1B94.c)
 *     sub_1804FD7A8 @ 0x1804FD7A8 (sub_1804FD7A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804FD94C(HWND a1, int a2)
{
  int v2; // ebx
  _QWORD v4[3]; // [rsp+28h] [rbp-18h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+10h] BYREF
  int v6; // [rsp+58h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  v6 = a2;
  hWnd = a1;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v2 = sub_1800B1B94(hWnd, (LPWSTR *)&pv);
  if ( v2 >= 0 )
  {
    v4[0] = &pv;
    v4[1] = &v6;
    v4[2] = &hWnd;
    v2 = sub_1804FD7A8((__int64)v4);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v2;
}
