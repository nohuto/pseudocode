/*
 * XREFs of sub_180580BE0 @ 0x180580BE0
 * Callers:
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_180100728 @ 0x180100728 (sub_180100728.c)
 *     sub_18057FDC4 @ 0x18057FDC4 (sub_18057FDC4.c)
 *     sub_180580370 @ 0x180580370 (sub_180580370.c)
 *     sub_180580490 @ 0x180580490 (sub_180580490.c)
 */

__int64 __fastcall sub_180580BE0(LPCWCH lpString2)
{
  unsigned int v1; // edi
  HWND ForegroundWindow; // rax
  HWND v4; // rbp
  int v5; // ebx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+58h] [rbp+10h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v9 = 0;
  ForegroundWindow = GetForegroundWindow();
  v4 = ForegroundWindow;
  if ( ForegroundWindow )
    GetWindowBand(ForegroundWindow, &v9);
  v5 = sub_180580490(v9);
  if ( sub_180100728(lpString2) )
    v5 = 1;
  if ( !sub_180580370(v5, lpString2, v4) )
    return (unsigned int)-2147024891;
  v8 = 0;
  v7[1] = &v8;
  v7[0] = lpString2;
  sub_18057FDC4((__int64)lpString2, (__int64)v7);
  if ( v8 )
    return (unsigned int)-2147024891;
  return v1;
}
