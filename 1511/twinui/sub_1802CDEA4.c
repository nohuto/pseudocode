/*
 * XREFs of sub_1802CDEA4 @ 0x1802CDEA4
 * Callers:
 *     sub_1800E6C20 @ 0x1800E6C20 (sub_1800E6C20.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1802CDFB4 @ 0x1802CDFB4 (sub_1802CDFB4.c)
 */

__int64 __fastcall sub_1802CDEA4(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  *a3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  sub_1800C57DC((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v6 = sub_1802CDFB4(a2, &v14);
  v7 = v6;
  if ( v6 < 0 )
    sub_180145174((int)retaddr, 517, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v6);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v8 = sub_1801EF84C((__int64)&v11, (HMODULE)&_ImageBase, 8570LL, a1, v14);
    v7 = v8;
    if ( v8 < 0 )
      sub_180145174((int)retaddr, 521, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v8);
    if ( v7 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a3 = v9;
    }
    sub_1800C57DC((__int64)&v11);
  }
  sub_1800C57DC((__int64)&v14);
  return (unsigned int)v7;
}
