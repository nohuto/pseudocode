/*
 * XREFs of sub_180561878 @ 0x180561878
 * Callers:
 *     sub_18038BE88 @ 0x18038BE88 (sub_18038BE88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180562074 @ 0x180562074 (sub_180562074.c)
 *     sub_180562824 @ 0x180562824 (sub_180562824.c)
 */

__int64 __fastcall sub_180561878(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v8; // eax
  int v9; // edx
  __int64 v11[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v11[0] = 0LL;
    sub_180008184(v11);
    v8 = sub_180562074(ppv, a1, a2, 0LL, v11);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = sub_180562824(ppv, v11[0], a4);
      v7 = v8;
      if ( v8 >= 0 )
      {
LABEL_8:
        sub_180008184(v11);
        goto LABEL_9;
      }
      v9 = 367;
    }
    else
    {
      v9 = 366;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v8);
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 363, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v6);
LABEL_9:
  sub_180008184((__int64 *)&ppv);
  return v7;
}
