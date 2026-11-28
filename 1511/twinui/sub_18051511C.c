/*
 * XREFs of sub_18051511C @ 0x18051511C
 * Callers:
 *     sub_18050E280 @ 0x18050E280 (sub_18050E280.c)
 *     sub_18050E910 @ 0x18050E910 (sub_18050E910.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18028489C @ 0x18028489C (sub_18028489C.c)
 *     sub_180514D64 @ 0x180514D64 (sub_180514D64.c)
 *     sub_180514E20 @ 0x180514E20 (sub_180514E20.c)
 */

__int64 __fastcall sub_18051511C(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5, _QWORD *a6)
{
  _QWORD *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+58h] [rbp+28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  int v15; // [rsp+68h] [rbp+38h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v12 = a1;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  sub_18028489C((volatile signed __int32 **)&a6);
  v7 = sub_180514E20((volatile signed __int32 **)&a6, &v12, &v13, &v14, &v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 474;
LABEL_5:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v7);
    goto LABEL_6;
  }
  v7 = sub_180514D64((__int64)a6, a5, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 475;
    goto LABEL_5;
  }
LABEL_6:
  sub_18028489C((volatile signed __int32 **)&a6);
  return v8;
}
