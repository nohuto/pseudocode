/*
 * XREFs of sub_1802C7E40 @ 0x1802C7E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802C81F8 @ 0x1802C81F8 (sub_1802C81F8.c)
 *     sub_180561974 @ 0x180561974 (sub_180561974.c)
 */

__int64 __fastcall sub_1802C7E40(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // r9d
  int v10; // edx
  int v11; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a5 = 0LL;
  v7 = sub_1802C81F8();
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 109;
LABEL_5:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v9);
    return v8;
  }
  v11 = sub_180561974(a2, a3, a4 | 3u, a5);
  v8 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0((int)retaddr, 412, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v11);
    v9 = v8;
    v10 = 118;
    goto LABEL_5;
  }
  return v8;
}
