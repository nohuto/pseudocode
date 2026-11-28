/*
 * XREFs of sub_18012C21C @ 0x18012C21C
 * Callers:
 *     sub_1800458CC @ 0x1800458CC (sub_1800458CC.c)
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18012C21C(__int64 a1)
{
  HMONITOR v2; // rbx
  int v3; // r9d
  LONG top; // ebx
  LONG bottom; // edi
  int v7; // edx
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v2 = MonitorFromWindow(*(HWND *)(a1 + 8), 2u);
  if ( v2 )
  {
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v2, &mi) )
    {
      top = mi.rcWork.top;
      bottom = mi.rcWork.bottom;
      *(_DWORD *)(a1 + 104) = bottom - MulDiv(100, *(_DWORD *)(a1 + 56), 96) - top;
      return 0LL;
    }
    v7 = 115;
  }
  else
  {
    v7 = 111;
  }
  return sub_180047FCC((int)retaddr, v7, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v3);
}
