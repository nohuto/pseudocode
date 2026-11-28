/*
 * XREFs of sub_18024BCC4 @ 0x18024BCC4
 * Callers:
 *     sub_18023E9A0 @ 0x18023E9A0 (sub_18023E9A0.c)
 *     sub_180245BB8 @ 0x180245BB8 (sub_180245BB8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18024A2AC @ 0x18024A2AC (sub_18024A2AC.c)
 *     sub_18024A47C @ 0x18024A47C (sub_18024A47C.c)
 *     sub_18024A658 @ 0x18024A658 (sub_18024A658.c)
 *     sub_18024A7EC @ 0x18024A7EC (sub_18024A7EC.c)
 *     sub_18024B494 @ 0x18024B494 (sub_18024B494.c)
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 *     sub_18024D804 @ 0x18024D804 (sub_18024D804.c)
 *     sub_18024E4A8 @ 0x18024E4A8 (sub_18024E4A8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 sub_18024BCC4(_QWORD *a1, __int64 *a2, size_t a3, char a4, ...)
{
  _QWORD *v4; // r13
  bool *v6; // rdi
  int v7; // esi
  __int64 v8; // rbx
  int v9; // eax
  _QWORD *v10; // r15
  unsigned __int64 v11; // r14
  __int64 *v12; // rax
  __int64 v13; // rdx
  size_t v14; // rbx
  unsigned __int64 v15; // rax
  bool *v16; // rbx
  __int64 *v17; // r12
  __int64 v18; // rdx
  size_t v19; // rax
  size_t v20; // r12
  __int64 *v21; // rbx
  __int64 v22; // rbx
  int v23; // eax
  __int64 *v24; // rax
  unsigned __int64 v25; // r13
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 *v28; // rdx
  unsigned __int64 v29; // rcx
  _QWORD *v30; // rbx
  __int64 v31; // rax
  unsigned __int64 v32; // r12
  unsigned __int64 v33; // rbx
  int v34; // eax
  __int64 *v35; // rbx
  __int64 v37; // [rsp+38h] [rbp-A1h] BYREF
  size_t v38; // [rsp+40h] [rbp-99h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-91h] BYREF
  unsigned __int64 v40; // [rsp+50h] [rbp-89h]
  __int64 v41; // [rsp+58h] [rbp-81h]
  __int64 v42; // [rsp+60h] [rbp-79h]
  __int64 v43; // [rsp+68h] [rbp-71h] BYREF
  __int64 v44; // [rsp+70h] [rbp-69h] BYREF
  __int64 v45; // [rsp+78h] [rbp-61h] BYREF
  __int64 v46; // [rsp+80h] [rbp-59h] BYREF
  __int64 v47; // [rsp+88h] [rbp-51h] BYREF
  int v48; // [rsp+90h] [rbp-49h] BYREF
  int v49; // [rsp+94h] [rbp-45h] BYREF
  bool *v50; // [rsp+98h] [rbp-41h]
  __int64 v51; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-31h] BYREF
  RTL_SRWLOCK *v53; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-11h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-9h] BYREF
  unsigned __int64 v58; // [rsp+D8h] [rbp-1h] BYREF
  unsigned __int64 v59[9]; // [rsp+E0h] [rbp+7h] BYREF
  char v63; // [rsp+150h] [rbp+77h] BYREF
  va_list va; // [rsp+158h] [rbp+7Fh] BYREF

  va_start(va, a4);
  v63 = a4;
  v4 = a1;
  v50 = (bool *)operator new(a3, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v50;
  if ( !v50 )
  {
    v7 = -2147024882;
    goto LABEL_67;
  }
  v56 = v4[5];
  pv = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v37 = 0LL;
  v49 = _InterlockedIncrement((volatile signed __int32 *)v4 + 6);
  v52 = v4[4];
  v7 = sub_18024A7EC(&v37, &v52, &v49, &v63, (__int64 *)va, &v56);
  if ( v7 < 0 )
  {
    v11 = v40;
    v10 = pv;
    goto LABEL_62;
  }
  v8 = v37;
  v45 = v37;
  sub_180007414(&v45);
  v9 = sub_18051ECDC(&pv, 1LL);
  v10 = pv;
  v7 = v9;
  v11 = v40;
  if ( v9 >= 0 )
  {
    v11 = v40 + 1;
    v40 = v11;
    v12 = (__int64 *)((char *)pv + 8 * v11 - 8);
    if ( v12 )
    {
      *v12 = 0LL;
      if ( v12 != &v45 )
      {
        v45 = 0LL;
        *v12 = v8;
      }
    }
  }
  sub_180008184(&v45);
  if ( v7 >= 0 )
  {
    sub_1800D466C((RTL_SRWLOCK *)v4 + 21, &v53);
    v14 = 0LL;
    if ( a3 )
    {
      do
      {
        v57 = a2[v14];
        v6[v14++] = (unsigned int)sub_18024A47C(v4 + 22, v13, (LPCWCH *)&v57, &v58) == -2147319765;
      }
      while ( v14 < a3 );
      v10 = pv;
      v4 = a1;
    }
    if ( !v63 && a3 )
    {
      v15 = a3;
      v16 = v6;
      v17 = a2;
      v38 = a3;
      do
      {
        if ( *v16 )
        {
          v43 = 0LL;
          sub_180008184(&v43);
          if ( (int)sub_18024A658(&v43, v17) >= 0 )
          {
            v47 = v43;
            sub_180007414(&v47);
            *v16 = (unsigned int)sub_18024A2AC(v4 + 42, v18, (__int64)&v47, v59) == -2147319765;
            sub_180008184(&v47);
          }
          sub_180008184(&v43);
          v15 = v38;
        }
        ++v17;
        ++v16;
        v38 = --v15;
      }
      while ( v15 );
    }
    v19 = a3;
    v20 = 0LL;
    while ( 1 )
    {
      if ( v20 >= v19 )
      {
LABEL_38:
        v25 = 0LL;
        if ( v7 < 0 )
          goto LABEL_47;
        do
        {
          if ( v25 >= v11 )
            break;
          v26 = v10[v25];
          v44 = v26;
          sub_180007414(&v44);
          v7 = 0;
          v27 = a1[39];
          if ( v27 == a1[41] )
          {
            v7 = sub_18051ECDC(a1 + 38, v27 + 1);
            if ( v7 < 0 )
              continue;
          }
          v28 = (__int64 *)(a1[38] + 8 * a1[39]++);
          if ( v28 )
          {
            *v28 = 0LL;
            if ( v28 != &v44 )
            {
              v44 = 0LL;
              *v28 = v26;
            }
          }
          sub_180008184(&v44);
          ++v25;
        }
        while ( v7 >= 0 );
        v6 = v50;
        if ( v7 < 0 )
        {
LABEL_47:
          if ( v11 )
          {
            v29 = v11;
            v38 = v11;
            v30 = v10;
            do
            {
              v31 = *v30;
              v32 = 0LL;
              if ( *(_QWORD *)(*v30 + 24LL) )
              {
                do
                {
                  sub_18024D804(a1 + 34, *(_QWORD *)(*(_QWORD *)(v31 + 16) + 8 * v32));
                  v31 = *v30;
                  ++v32;
                }
                while ( v32 < *(_QWORD *)(*v30 + 24LL) );
                v29 = v38;
              }
              ++v30;
              v38 = --v29;
            }
            while ( v29 );
            v6 = v50;
          }
        }
        sub_180133920(&v53);
        if ( v7 >= 0 && *(_QWORD *)(v37 + 24) )
        {
          v33 = 0LL;
          do
          {
            if ( v33 >= v11 )
              break;
            v34 = sub_18024E4A8(a1, v10[v33++]);
            v7 = v34;
          }
          while ( v34 >= 0 );
        }
        goto LABEL_62;
      }
      v38 = 0LL;
      if ( v6[v20] )
        break;
LABEL_37:
      ++v20;
      if ( v7 < 0 )
        goto LABEL_38;
    }
    v21 = a2;
    v54 = a2[v20];
    if ( (unsigned int)sub_18024A47C(v4 + 34, v13, (LPCWCH *)&v54, &v38) == -2147319765 )
    {
      v7 = sub_18024B494(v37, (const WCHAR *)a2[v20]);
      if ( v7 != -2147024774 )
      {
LABEL_34:
        if ( v7 >= 0 )
          v7 = sub_18024B528(v4 + 34, (const WCHAR *)v21[v20]);
        goto LABEL_36;
      }
      v55 = v4[5];
      v48 = _InterlockedIncrement((volatile signed __int32 *)v4 + 6);
      v51 = v4[4];
      v7 = sub_18024A7EC(&v37, &v51, &v48, &v63, (__int64 *)va, &v55);
      if ( v7 >= 0 )
      {
        v22 = v37;
        v46 = v37;
        sub_180007414(&v46);
        v11 = v40;
        v7 = 0;
        if ( v40 == v42 && (v23 = sub_18051ECDC(&pv, v40 + 1), v11 = v40, v7 = v23, v23 < 0) )
        {
          v10 = pv;
        }
        else
        {
          v10 = pv;
          v40 = ++v11;
          v24 = (__int64 *)((char *)pv + 8 * v11 - 8);
          if ( v24 )
          {
            *v24 = 0LL;
            if ( v24 != &v46 )
            {
              v46 = 0LL;
              *v24 = v22;
            }
          }
        }
        sub_180008184(&v46);
        if ( v7 < 0 )
          goto LABEL_36;
        v21 = a2;
        v7 = sub_18024B494(v37, (const WCHAR *)a2[v20]);
        goto LABEL_34;
      }
      v11 = v40;
      v10 = pv;
    }
LABEL_36:
    v19 = a3;
    goto LABEL_37;
  }
LABEL_62:
  sub_180008184(&v37);
  if ( v10 )
  {
    if ( v11 )
    {
      v35 = v10;
      do
      {
        sub_180008184(v35++);
        --v11;
      }
      while ( v11 );
    }
    CoTaskMemFree(v10);
  }
LABEL_67:
  operator delete(v6);
  return (unsigned int)v7;
}
