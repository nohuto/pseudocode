/*
 * XREFs of sub_1805177F8 @ 0x1805177F8
 * Callers:
 *     sub_180512504 @ 0x180512504 (sub_180512504.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18028489C @ 0x18028489C (sub_18028489C.c)
 *     sub_1805174AC @ 0x1805174AC (sub_1805174AC.c)
 *     sub_180517558 @ 0x180517558 (sub_180517558.c)
 */

__int64 __fastcall sub_1805177F8(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  sub_18028489C(&v10);
  v4 = sub_180517558((__int64 *)&v10, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 255;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v4);
    goto LABEL_6;
  }
  v4 = sub_1805174AC((__int64)v10, dword_180625D20, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 256;
    goto LABEL_5;
  }
LABEL_6:
  sub_18028489C(&v10);
  return v5;
}
