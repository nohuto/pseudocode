/*
 * XREFs of sub_180110110 @ 0x180110110
 * Callers:
 *     sub_180007950 @ 0x180007950 (sub_180007950.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801101D4 @ 0x1801101D4 (sub_1801101D4.c)
 *     sub_180110264 @ 0x180110264 (sub_180110264.c)
 *     sub_180110F2C @ 0x180110F2C (sub_180110F2C.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 */

__int64 __fastcall sub_180110110(__int64 a1, volatile signed __int32 *a2)
{
  __int64 v2; // rsi
  _RTL_CRITICAL_SECTION *v4; // rdi
  int v5; // r14d
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = a1 - 16;
  if ( a1 == 16 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v5 = sub_1801142CC(v4);
  v6 = sub_180110F2C(a2);
  v12 = 0LL;
  v7 = v6;
  sub_18011472C(&v12);
  v8 = sub_180110264(v2, v7, 0, (unsigned int)&v12, (__int64)&v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 209, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v8);
  }
  else
  {
    if ( (unsigned int)sub_1800C113C(v12, a2) )
      sub_1801101D4(v2, v13);
    v9 = 0;
  }
  sub_18011472C(&v12);
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return v9;
}
