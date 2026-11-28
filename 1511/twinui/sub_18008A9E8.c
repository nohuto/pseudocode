/*
 * XREFs of sub_18008A9E8 @ 0x18008A9E8
 * Callers:
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 * Callees:
 *     sub_180044B3C @ 0x180044B3C (sub_180044B3C.c)
 *     sub_1800888E8 @ 0x1800888E8 (sub_1800888E8.c)
 *     sub_18008A084 @ 0x18008A084 (sub_18008A084.c)
 *     sub_18008A238 @ 0x18008A238 (sub_18008A238.c)
 *     sub_18008AB90 @ 0x18008AB90 (sub_18008AB90.c)
 *     sub_18008B05C @ 0x18008B05C (sub_18008B05C.c)
 *     sub_18008B330 @ 0x18008B330 (sub_18008B330.c)
 *     sub_18011FE78 @ 0x18011FE78 (sub_18011FE78.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

_QWORD *__fastcall sub_18008A9E8(_DWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r8
  __int64 *v11; // rbx
  int v12; // r15d
  __int64 v13; // rsi
  int v14; // eax
  int v15; // eax
  __int64 *v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]
  __int64 v23; // [rsp+60h] [rbp-10h]
  __int64 v24; // [rsp+68h] [rbp-8h]
  void *retaddr; // [rsp+98h] [rbp+28h]
  int v26; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+48h] BYREF

  LODWORD(v27) = a1[132] - a1[130];
  v6 = a1[29] + a1[38] + a1[39] + a1[42] + a1[43] + sub_18008B330(a1 + 18, (unsigned int)a1[129], a3, a4);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  HIDWORD(v27) = v6;
  v17 = &v21;
  v18 = &v27;
  v7 = sub_18008A084((__int64)a1, &v17);
  if ( v22 )
  {
    if ( v7 < 0 )
    {
      sub_180145174(retaddr, 288LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v7);
    }
    else
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v9 = sub_18008B05C((_DWORD)a1, (unsigned int)&v21, (unsigned int)&v17, (unsigned int)&v28, (__int64)&v26);
      if ( v9 < 0 )
      {
        sub_180145174(retaddr, 299LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v9);
      }
      else if ( v26 < a1[132] - a1[130] )
      {
        v11 = v18;
        v12 = 0;
        if ( !v18 )
          goto LABEL_20;
        v13 = 6LL * (_QWORD)v18;
        do
        {
          v14 = sub_1800888E8((__int64)&v17[v13 - 6], v17[v13 - 1], *((_DWORD *)&v17[v13 - 1] - 1), 0);
          if ( v12 <= v14 )
            v12 = v14;
          if ( v14 <= a1[132] - a1[130] )
            sub_180044B3C(&v17, (unsigned __int64)v11 - 1);
          v13 -= 6LL;
          v11 = (__int64 *)((char *)v11 - 1);
        }
        while ( v11 );
        if ( v18 )
        {
          v15 = sub_18008AB90(a1, &v17);
        }
        else
        {
LABEL_20:
          LODWORD(v27) = v12;
          v15 = sub_18008A238(a1, v28, v10);
        }
        HIDWORD(v27) = v15;
      }
      sub_18011FE78(&v17);
    }
  }
  else
  {
    HIDWORD(v27) = sub_18008A238(a1, 1LL, v8);
  }
  *a2 = v27;
  sub_180120238(&v21);
  return a2;
}
