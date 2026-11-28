/*
 * XREFs of sub_1802CCDE0 @ 0x1802CCDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1802CC7C4 @ 0x1802CC7C4 (sub_1802CC7C4.c)
 */

__int64 __fastcall sub_1802CCDE0(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v11[80]; // [rsp+30h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  unsigned int v13; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+28h] BYREF

  v13 = a3;
  sub_1801441A4((__int64)v11, (__int64)"AppsFolder_EnumObjects");
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BBA0);
  if ( a4 )
  {
    *a4 = 0LL;
    v14 = 0LL;
    v10 = a1;
    sub_180008184(&v14);
    v7 = sub_1802CC7C4(&v14, &v10, &v13);
    v6 = v7;
    if ( v7 < 0 )
      sub_180145174((int)retaddr, 248, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v7);
    if ( v6 >= 0 )
    {
      v8 = v14;
      v14 = 0LL;
      *a4 = v8;
    }
    sub_180008184(&v14);
  }
  else
  {
    v6 = -2147467261;
    sub_180145174((int)retaddr, 244, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", -2147467261);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B5D0);
  sub_1800E85E0((__int64)v11);
  return (unsigned int)v6;
}
