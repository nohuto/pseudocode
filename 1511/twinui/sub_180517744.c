/*
 * XREFs of sub_180517744 @ 0x180517744
 * Callers:
 *     sub_180517890 @ 0x180517890 (sub_180517890.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805180A0 @ 0x1805180A0 (sub_1805180A0.c)
 */

__int64 __fastcall sub_180517744(_QWORD *a1, int a2, _OWORD *a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[20]; // [rsp+20h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1 + 6;
  *(_DWORD *)v8 = a2;
  v4 = a1[7];
  v5 = 0;
  *(_OWORD *)&v8[4] = *a3;
  if ( v4 == a1[9] && (v5 = sub_1805180A0(a1 + 6, v4 + 1), v5 < 0) )
  {
    sub_1800E45D0((int)retaddr, 245, (int)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v5);
  }
  else
  {
    ++v3[1];
    v6 = *v3 + 4 * (5LL * v3[1] - 5);
    if ( v6 )
    {
      *(_OWORD *)v6 = *(_OWORD *)v8;
      *(_DWORD *)(v6 + 16) = *(_DWORD *)&v8[16];
    }
  }
  return (unsigned int)v5;
}
