/*
 * XREFs of sub_180319888 @ 0x180319888
 * Callers:
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180317F7C @ 0x180317F7C (sub_180317F7C.c)
 *     sub_18031832C @ 0x18031832C (sub_18031832C.c)
 */

char __fastcall sub_180319888(__int64 a1, int a2, const WCHAR *a3)
{
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // r9
  unsigned int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // edi
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-38h]
  __int64 v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+78h] [rbp-8h]

  v17 = 0LL;
  v4 = 1;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( (int)sub_18031832C(a1, a2, 1, (__int64)&v17, 0LL, 0LL, 0LL) >= 0 && (v7 = 0, v18) )
  {
    v8 = 0LL;
    while ( CompareStringOrdinal(*(LPCWCH *)(v17 + 32 * v8 + 8), -1, a3, -1, 0) != 2 )
    {
      v8 = ++v7;
      if ( v7 >= v18 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( (int)sub_180317F7C(v5, 2u, &v13, v6) >= 0 && (v9 = 0, v14) )
    {
      v10 = v13;
      v11 = 0LL;
      while ( CompareStringOrdinal(*(LPCWCH *)(32 * v11 + v10 + 8), -1, a3, -1, 0) != 2 )
      {
        v11 = ++v9;
        if ( v9 >= v14 )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      v4 = 0;
    }
    sub_1801E312C((__int64)&v13);
  }
  sub_1801E312C((__int64)&v17);
  return v4;
}
