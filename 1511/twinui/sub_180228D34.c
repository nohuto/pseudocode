/*
 * XREFs of sub_180228D34 @ 0x180228D34
 * Callers:
 *     sub_1802285F8 @ 0x1802285F8 (sub_1802285F8.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_180225F5C @ 0x180225F5C (sub_180225F5C.c)
 */

__int64 __fastcall sub_180228D34(HSTRING string, __int64 a2, _QWORD *a3)
{
  int v5; // edx
  APTTYPE v6; // ecx
  int v7; // ebx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  PCWSTR StringRawBuffer; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v7 = sub_1800B7950(&v10, (__int64)&stru_18061F928, a2, 1);
  if ( v7 >= 0 )
  {
    if ( string )
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    else
      StringRawBuffer = 0LL;
    v9[0] = &v10;
    v9[1] = &StringRawBuffer;
    v7 = sub_180225F5C(v6, v5, a3, (__int64)v9);
  }
  sub_1800D9E60(&v10);
  return (unsigned int)v7;
}
