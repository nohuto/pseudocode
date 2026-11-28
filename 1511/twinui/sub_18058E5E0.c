/*
 * XREFs of sub_18058E5E0 @ 0x18058E5E0
 * Callers:
 *     sub_1802A4094 @ 0x1802A4094 (sub_1802A4094.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127EFC @ 0x180127EFC (sub_180127EFC.c)
 *     sub_1801281B8 @ 0x1801281B8 (sub_1801281B8.c)
 *     sub_18058E5A0 @ 0x18058E5A0 (sub_18058E5A0.c)
 */

__int64 __fastcall sub_18058E5E0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v9; // [rsp+30h] [rbp-D8h]
  __int128 v10; // [rsp+40h] [rbp-C8h]
  _QWORD v11[13]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+B8h] [rbp-50h] BYREF
  __int128 v13; // [rsp+C0h] [rbp-48h]
  __int64 (__fastcall ***v14)(); // [rsp+118h] [rbp+10h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+28h]
  __int64 v16; // [rsp+148h] [rbp+40h] BYREF

  v16 = a3;
  v8 = 0LL;
  sub_180008184(&v8);
  v5 = sub_1801281B8(a2, 0LL, &v8, 0LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_QWORD *)&v10 + 1) = a1;
    *(_QWORD *)&v9 = &v8;
    *((_QWORD *)&v9 + 1) = a1;
    *(_QWORD *)&v10 = &v16;
    v11[0] = off_18061EE18;
    v11[12] = v11;
    *(_OWORD *)&v11[1] = v10;
    v12 = off_18061EE48;
    v14 = &v12;
    v13 = v9;
    v6 = sub_180127EFC((struct __ExceptionPtr *)&v12, (struct __ExceptionPtr *)v11);
    if ( v6 >= 0 )
      sub_18058E5A0(a1);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 1444, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v5);
  }
  sub_180008184(&v8);
  return (unsigned int)v6;
}
