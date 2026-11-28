/*
 * XREFs of sub_180284740 @ 0x180284740
 * Callers:
 *     sub_180283C8C @ 0x180283C8C (sub_180283C8C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180283EC8 @ 0x180283EC8 (sub_180283EC8.c)
 *     sub_180283F80 @ 0x180283F80 (sub_180283F80.c)
 *     sub_18028489C @ 0x18028489C (sub_18028489C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180284740(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  sub_18028489C(&v10);
  v4 = sub_180283F80(&v10, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 245;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp", v4);
    goto LABEL_6;
  }
  v4 = sub_180283EC8(v10, dword_180621090, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 246;
    goto LABEL_5;
  }
LABEL_6:
  sub_18028489C(&v10);
  return v5;
}
