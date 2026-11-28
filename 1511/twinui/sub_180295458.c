/*
 * XREFs of sub_180295458 @ 0x180295458
 * Callers:
 *     sub_1802952A0 @ 0x1802952A0 (sub_1802952A0.c)
 * Callees:
 *     sub_1801EBE70 @ 0x1801EBE70 (sub_1801EBE70.c)
 *     sub_1805953C0 @ 0x1805953C0 (sub_1805953C0.c)
 *     sub_180595688 @ 0x180595688 (sub_180595688.c)
 */

_OWORD *__fastcall sub_180295458(__int64 a1, _OWORD *a2, int a3, int a4, HWND hwnd)
{
  HMONITOR v8; // rax
  int v9; // eax
  __int128 v10; // xmm0
  _OWORD *result; // rax
  _BYTE v12[16]; // [rsp+30h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+68h] [rbp+10h] BYREF
  int v16; // [rsp+6Ch] [rbp+14h]

  v14 = a1;
  v15 = 400;
  v16 = 415;
  v8 = MonitorFromWindow(hwnd, 2u);
  if ( v8 && (int)GetScaleFactorForMonitor(v8, &v14) >= 0 )
  {
    v15 = 400 * (int)v14 / 100;
    v16 = 415 * (int)v14 / 100;
  }
  sub_1805953C0(v12, hwnd);
  v9 = sub_1801EBE70(a4);
  v10 = *(_OWORD *)sub_180595688((unsigned int)&v13, (unsigned int)v12, (unsigned int)&v15, a3, v9, (__int64)&v14);
  result = a2;
  *a2 = v10;
  return result;
}
