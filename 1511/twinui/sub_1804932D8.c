/*
 * XREFs of sub_1804932D8 @ 0x1804932D8
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1804932D8(LPARAM a1, _QWORD *a2)
{
  LPVOID v4; // rax
  LPVOID v5; // rax
  int v6; // r9d
  LPVOID v8; // rax
  LPVOID v9; // rax
  LPARAM dwData; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v4) )
  {
    v5 = sub_1800C9380();
    sub_1800C940C(v5, L"GetHMONITORFromDeviceId(%ls) begin", a1);
  }
  v11 = 0LL;
  dwData = a1;
  if ( !EnumDisplayMonitors(0LL, 0LL, sub_1804933C0, (LPARAM)&dwData) )
    return sub_180047FCC((int)retaddr, 57, (int)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp", v6);
  v8 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v8) )
  {
    v9 = sub_1800C9380();
    sub_1800C940C(v9, L"GetHMONITORFromDeviceId(%ls) end", a1);
  }
  if ( v11 )
  {
    *a2 = v11;
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 65, (int)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp", -2147023728);
    return 2147943568LL;
  }
}
