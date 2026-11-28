/*
 * XREFs of sub_1801DCB20 @ 0x1801DCB20
 * Callers:
 *     sub_1804E14B0 @ 0x1804E14B0 (sub_1804E14B0.c)
 *     sub_1804E15C0 @ 0x1804E15C0 (sub_1804E15C0.c)
 * Callees:
 *     sub_1800DBE68 @ 0x1800DBE68 (sub_1800DBE68.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1801DCB20(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v6[0] = a1;
  v6[1] = &v8;
  v6[2] = &v9;
  v3 = sub_1800DBE68((__int64)v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 495, (int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v3);
  return v4;
}
