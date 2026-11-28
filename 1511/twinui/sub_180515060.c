/*
 * XREFs of sub_180515060 @ 0x180515060
 * Callers:
 *     sub_1805155B4 @ 0x1805155B4 (sub_1805155B4.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 */

__int64 __fastcall sub_180515060(_QWORD *a1, int a2, _OWORD *a3, char a4)
{
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-28h] OVERLAPPED
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a1 + 16;
  *(_DWORD *)v9 = a2;
  v5 = a1[17];
  v6 = 0;
  *(_OWORD *)&v9[4] = *a3;
  v9[20] = a4;
  if ( v5 == a1[19] )
  {
    v6 = sub_18052A270(a1 + 16, v5 + 1);
    if ( v6 < 0 )
      goto LABEL_6;
  }
  ++v4[1];
  v7 = *v4 + 8 * (3LL * v4[1] - 3);
  if ( v7 )
  {
    *(_OWORD *)v7 = *(_OWORD *)v9;
    *(_QWORD *)(v7 + 16) = *(_QWORD *)&v9[16];
  }
  if ( v6 < 0 )
LABEL_6:
    sub_1800E45D0((int)retaddr, 338, (int)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v6);
  return (unsigned int)v6;
}
