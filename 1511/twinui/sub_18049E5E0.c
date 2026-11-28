/*
 * XREFs of sub_18049E5E0 @ 0x18049E5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18049E8F0 @ 0x18049E8F0 (sub_18049E8F0.c)
 *     sub_18049EF4C @ 0x18049EF4C (sub_18049EF4C.c)
 */

__int64 __fastcall sub_18049E5E0(_QWORD *a1, const WCHAR *a2)
{
  int v4; // ebx
  void *v5; // rcx
  __int64 v6; // rsi
  void *v7; // rcx
  __int64 v8; // rsi
  __int64 v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-50h]
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  _BYTE v16[48]; // [rsp+50h] [rbp-30h] BYREF

  if ( a1[15] )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v4 = sub_1800C58B0((__int64)&v13, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      sub_1800C57DC((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      v4 = sub_18049EF4C(a2);
      if ( v4 >= 0 )
      {
        sub_1800C57DC((__int64)(a1 + 8));
        v5 = (void *)a1[8];
        v6 = v13;
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
        if ( v5 )
          CoTaskMemFree(v5);
        a1[8] = v6;
        a1[10] = -1LL;
        a1[9] = -1LL;
        sub_1800C57DC((__int64)(a1 + 11));
        v7 = (void *)a1[11];
        v8 = v10;
        v10 = 0LL;
        v12 = 0LL;
        v11 = 0LL;
        if ( v7 )
          CoTaskMemFree(v7);
        a1[11] = v8;
        a1[13] = -1LL;
        a1[12] = -1LL;
        memset(v16, 0, 0x28uLL);
        v4 = sub_18049E8F0(a1 - 1, 0LL, v16, 0LL, v10, v11, v12, v13, v14, v15);
      }
      sub_1800C57DC((__int64)&v10);
    }
    sub_1800C57DC((__int64)&v13);
  }
  return (unsigned int)v4;
}
