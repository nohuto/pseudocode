/*
 * XREFs of sub_180525DB0 @ 0x180525DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1801E3FB4 @ 0x1801E3FB4 (sub_1801E3FB4.c)
 */

__int64 __fastcall sub_180525DB0(__int64 a1, volatile signed __int32 *a2, volatile signed __int32 *a3, _DWORD *a4)
{
  int v8; // ebx
  __int64 v10; // rdx
  int v11; // edi
  int v12; // edx
  __int64 v13; // rdx
  volatile signed __int32 *v14; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  v8 = 0;
  if ( (unsigned int)sub_1800C113C(a2, a3) )
  {
    sub_1800E45D0(
      (int)retaddr,
      123,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      -2147024809);
    return 2147942487LL;
  }
  v14 = a2;
  sub_180007414(&v14);
  v11 = sub_1801E3FB4((_QWORD *)(a1 + 48), v10, &v14, &v16);
  sub_1800FC0EC(&v14);
  if ( v11 < 0 )
  {
    v12 = 126;
LABEL_5:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", v11);
    return (unsigned int)v11;
  }
  v14 = a3;
  sub_180007414(&v14);
  v11 = sub_1801E3FB4((_QWORD *)(a1 + 48), v13, &v14, &v15);
  sub_1800FC0EC(&v14);
  if ( v11 < 0 )
  {
    v12 = 129;
    goto LABEL_5;
  }
  LOBYTE(v8) = v16 < v15 != *(_BYTE *)(a1 + 16);
  *a4 = v8 + 3;
  return 0LL;
}
