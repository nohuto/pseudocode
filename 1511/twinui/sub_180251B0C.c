/*
 * XREFs of sub_180251B0C @ 0x180251B0C
 * Callers:
 *     sub_180250D58 @ 0x180250D58 (sub_180250D58.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180251D60 @ 0x180251D60 (sub_180251D60.c)
 */

__int64 __fastcall sub_180251B0C(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  const WCHAR *v5; // rsi
  int v7; // edi
  _WORD *v8; // rax
  int v9; // eax
  __int64 v10; // r9
  const wchar_t *v11; // r8
  __int64 v13; // [rsp+30h] [rbp-89h] BYREF
  __int64 v14; // [rsp+38h] [rbp-81h]
  __int64 v15; // [rsp+40h] [rbp-79h]
  const WCHAR *v16; // [rsp+48h] [rbp-71h] BYREF
  __int64 v17; // [rsp+50h] [rbp-69h]
  __int64 v18; // [rsp+58h] [rbp-61h]
  __int64 v19; // [rsp+60h] [rbp-59h] BYREF
  __int64 v20; // [rsp+68h] [rbp-51h]
  __int64 v21; // [rsp+70h] [rbp-49h]
  wchar_t *v22; // [rsp+78h] [rbp-41h] BYREF
  __int64 v23; // [rsp+80h] [rbp-39h]
  __int64 v24; // [rsp+88h] [rbp-31h]
  __int64 v25; // [rsp+90h] [rbp-29h] BYREF
  __int64 v26; // [rsp+98h] [rbp-21h]
  __int64 v27; // [rsp+A0h] [rbp-19h]
  __int64 v28; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-9h]
  __int64 v30; // [rsp+B8h] [rbp-1h]
  _QWORD v31[10]; // [rsp+C0h] [rbp+7h] BYREF
  RTL_SRWLOCK *v32; // [rsp+120h] [rbp+67h] BYREF
  int v33; // [rsp+130h] [rbp+77h]

  *a3 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  v7 = -2147023728;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 32), &v32);
  v8 = *(_WORD **)(a1 + 136);
  if ( v8 && *v8 )
  {
    sub_1800C57DC((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v9 = sub_1800C5F30((__int64 *)(a1 + 136), &v16);
    v5 = v16;
    v7 = v9;
  }
  sub_180141DD8(&v32);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    sub_1800C57DC((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    sub_1800C57DC((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v7 = sub_180251D60(a2);
    if ( v7 >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      sub_1800C57DC((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      sub_1800C57DC((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      v7 = sub_180251D60(v5);
      if ( v7 >= 0 )
      {
        memset(v31, 0, 24);
        v7 = sub_1800C58B0((__int64)v31, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v7 >= 0 )
        {
          sub_1800C5BEC(&v13);
          v22 = 0LL;
          v11 = L"http://";
          if ( v33 != 2 )
            v11 = L"https://";
          v23 = 0LL;
          v24 = 0LL;
          v7 = sub_1800C5F00(&v22, L"%s%s%s", v11, v19, v31[0] + 2 * (v10 + v14));
          if ( v7 >= 0 )
          {
            *a3 = v22;
            v22 = 0LL;
            v24 = 0LL;
            v23 = 0LL;
          }
          sub_1800C57DC((__int64)&v22);
        }
        sub_1800C57DC((__int64)v31);
      }
      sub_1800C57DC((__int64)&v25);
      sub_1800C57DC((__int64)&v19);
    }
    sub_1800C57DC((__int64)&v28);
    sub_1800C57DC((__int64)&v13);
  }
  sub_1800C57DC((__int64)&v16);
  return (unsigned int)v7;
}
