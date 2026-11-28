/*
 * XREFs of sub_1800BCFE0 @ 0x1800BCFE0
 * Callers:
 *     sub_1800BD950 @ 0x1800BD950 (sub_1800BD950.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_18010396C @ 0x18010396C (sub_18010396C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800BCFE0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // rbp
  __int64 v9; // rbx
  int v10; // ebx
  __int64 *v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int128 v16; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v5 = *a2 - 0x4658059A45DB96FFLL;
  if ( *a2 == 0x4658059A45DB96FFLL )
    v5 = a2[1] - 0x1012647F7CCD4687LL;
  if ( !v5 )
  {
    sub_180007414(a1 + 5);
    v6 = a1[5];
LABEL_10:
    *a3 = v6;
    return 0LL;
  }
  v7 = *(_OWORD *)a2;
  v15 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v16 = v7;
  if ( a1[7] )
  {
    while ( 1 )
    {
      v14 = 0LL;
      sub_180007414(&v14);
      v13 = *(_QWORD *)(a1[6] + 8 * v9);
      sub_180007414(&v13);
      if ( !(unsigned int)sub_18010396C(&v16, &v13, &v14) )
        break;
      if ( (unsigned __int64)++v9 >= a1[7] )
        goto LABEL_12;
    }
    v8 = v9;
    v10 = 0;
  }
  else
  {
LABEL_12:
    v10 = -2147319765;
  }
  sub_1800FC0EC(&v15);
  if ( v10 >= 0 )
  {
    v11 = (__int64 *)(a1[6] + 8 * v8);
    sub_180007414(v11);
    v6 = *v11;
    goto LABEL_10;
  }
  sub_1800E45D0(retaddr, 155LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", (unsigned int)v10);
  return (unsigned int)v10;
}
