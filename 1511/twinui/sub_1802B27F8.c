/*
 * XREFs of sub_1802B27F8 @ 0x1802B27F8
 * Callers:
 *     sub_1802B3890 @ 0x1802B3890 (sub_1802B3890.c)
 *     sub_1802B6D8C @ 0x1802B6D8C (sub_1802B6D8C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B27F8(__int64 a1)
{
  HMONITOR v1; // rax
  HWND v3; // rcx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( (*(_BYTE *)(a1 + 408) & 0x20) != 0 )
  {
    v1 = MonitorFromPoint(*(POINT *)(a1 + 432), 2u);
  }
  else
  {
    v3 = *(HWND *)(a1 + 48);
    if ( v3 )
      v1 = MonitorFromWindow(v3, 2u);
  }
  v5 = 100;
  if ( v1 && (int)GetScaleFactorForMonitor(v1, &v5) >= 0 )
    return v5;
  else
    return GetScaleFactorForDevice(*(unsigned int *)(a1 + 412));
}
