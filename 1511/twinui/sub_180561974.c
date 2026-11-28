/*
 * XREFs of sub_180561974 @ 0x180561974
 * Callers:
 *     sub_1802C7E40 @ 0x1802C7E40 (sub_1802C7E40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18055E9FC @ 0x18055E9FC (sub_18055E9FC.c)
 *     sub_180562074 @ 0x180562074 (sub_180562074.c)
 */

__int64 __fastcall sub_180561974(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // eax
  int v10; // edx
  __int64 v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v7 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v12[0] = 0LL;
    sub_180008184(v12);
    v9 = sub_180562074(ppv, a1, a2, a3, v12);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v13 = xmmword_18063A4E0;
      v9 = sub_18055E9FC((__int64)ppv, v12[0], (__int64)&qword_1806AB4C0, &v13, 1, a4);
      v8 = v9;
      if ( v9 >= 0 )
      {
LABEL_8:
        sub_180008184(v12);
        goto LABEL_9;
      }
      v10 = 383;
    }
    else
    {
      v10 = 382;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v9);
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 379, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v7);
LABEL_9:
  sub_180008184((__int64 *)&ppv);
  return v8;
}
