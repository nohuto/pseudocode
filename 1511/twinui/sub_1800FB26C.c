/*
 * XREFs of sub_1800FB26C @ 0x1800FB26C
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FB1C0 @ 0x1800FB1C0 (sub_1800FB1C0.c)
 *     sub_1800FB2EC @ 0x1800FB2EC (sub_1800FB2EC.c)
 *     sub_180133A00 @ 0x180133A00 (sub_180133A00.c)
 */

__int64 __fastcall sub_1800FB26C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  sub_180133A00(&v10);
  v4 = sub_1800FB2EC(&v10, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 446;
LABEL_6:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp", v4);
    goto LABEL_3;
  }
  v4 = sub_1800FB1C0(v10, dword_1805F7370, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 447;
    goto LABEL_6;
  }
LABEL_3:
  sub_180133A00(&v10);
  return v5;
}
