/*
 * XREFs of sub_1802C85D0 @ 0x1802C85D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18054E77C @ 0x18054E77C (sub_18054E77C.c)
 */

__int64 __fastcall sub_1802C85D0(__int64 a1, int a2, _QWORD *a3, int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  char v8; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = sub_18054E77C(a2, a2, (unsigned int)&v8, a4, (__int64)a3);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 95, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp", v4);
  return v5;
}
