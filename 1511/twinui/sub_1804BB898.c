/*
 * XREFs of sub_1804BB898 @ 0x1804BB898
 * Callers:
 *     sub_1804BB2D0 @ 0x1804BB2D0 (sub_1804BB2D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1804BB898(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  int v5; // esi
  __int64 v6; // rax
  char *v7; // r15
  unsigned __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64 *, __int64 *); // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  __int64 *v13; // rax
  __int64 v14; // rax
  unsigned int v15; // edi
  __int64 v16; // rbx
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rax
  unsigned int v20; // r12d
  __int64 v21; // rax
  __int64 v23; // [rsp+68h] [rbp-39h] BYREF
  __int64 v24; // [rsp+70h] [rbp-31h] BYREF
  __int64 v25; // [rsp+78h] [rbp-29h] BYREF
  __int64 v26; // [rsp+80h] [rbp-21h]
  __int64 v27; // [rsp+88h] [rbp-19h]
  __int16 v28; // [rsp+90h] [rbp-11h] BYREF
  __int64 v29; // [rsp+98h] [rbp-9h]
  char *v30; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int64 v31; // [rsp+B0h] [rbp+Fh]
  __int64 v32; // [rsp+B8h] [rbp+17h]
  __int64 v33; // [rsp+C0h] [rbp+1Fh]
  __int64 v34; // [rsp+108h] [rbp+67h] BYREF
  _QWORD *v35; // [rsp+118h] [rbp+77h]
  __int64 v36; // [rsp+120h] [rbp+7Fh] BYREF

  v35 = a3;
  v34 = a1;
  v3 = 0;
  *a3 = 0LL;
  v24 = 0LL;
  sub_180008184(&v24);
  v5 = SHELL32_849(&stru_1806B5998, &v24);
  if ( v5 >= 0 )
  {
    v6 = *a2;
    v7 = 0LL;
    v30 = 0LL;
    v8 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 72);
    v33 = 0LL;
    v5 = v9(a2, &v34);
    if ( v5 >= 0 )
    {
      do
      {
        if ( v3 >= (unsigned int)v34 )
          break;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        sub_1800C57DC((__int64)&v25);
        v10 = *a2;
        v26 = -1LL;
        v27 = -1LL;
        v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v10 + 80))(a2, v3, &v25);
        if ( v5 >= 0 )
        {
          v36 = 0LL;
          sub_180008184(&v36);
          v28 = 31;
          v29 = v25;
          v5 = SHELL32_814(&xmmword_1806A6F88, 1LL, &v28);
          if ( v5 >= 0 )
          {
            v5 = 0;
            v11 = v36;
            if ( v8 != v33 || (v12 = sub_18051ECDC(&v30, v8 + 1), v8 = v31, v5 = v12, v7 = v30, v12 >= 0) )
            {
              v31 = ++v8;
              v13 = (__int64 *)&v7[8 * v8 - 8];
              if ( v13 )
                *v13 = v11;
            }
            v14 = v36;
            if ( v5 >= 0 )
              v14 = 0LL;
            v36 = v14;
          }
          sub_180008184(&v36);
        }
        sub_1800C57DC((__int64)&v25);
        ++v3;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 88))(a2, &v36);
        v15 = 0;
        if ( v5 >= 0 )
        {
          do
          {
            if ( v15 >= (unsigned int)v36 )
              break;
            v25 = 0LL;
            v26 = 0LL;
            v27 = 0LL;
            sub_1800C57DC((__int64)&v25);
            v26 = -1LL;
            v27 = -1LL;
            v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a2 + 96))(a2, v15, &v25);
            if ( v5 >= 0 )
            {
              v23 = 0LL;
              sub_180008184(&v23);
              v28 = 31;
              v29 = v25;
              v5 = SHELL32_814(&xmmword_1806B3278, 1LL, &v28);
              if ( v5 >= 0 )
              {
                v5 = 0;
                v16 = v23;
                if ( v8 != v33 || (v17 = sub_18051ECDC(&v30, v8 + 1), v8 = v31, v5 = v17, v7 = v30, v17 >= 0) )
                {
                  v31 = ++v8;
                  v18 = (__int64 *)&v7[8 * v8 - 8];
                  if ( v18 )
                    *v18 = v16;
                }
                v19 = v23;
                if ( v5 >= 0 )
                  v19 = 0LL;
                v23 = v19;
              }
              sub_180008184(&v23);
            }
            sub_1800C57DC((__int64)&v25);
            ++v15;
          }
          while ( v5 >= 0 );
          if ( v5 >= 0 )
          {
            if ( v8 )
              v5 = SHELL32_847(1LL, v7, (unsigned int)v8, v24, &unk_1806AA018, v35);
            else
              v5 = -2144927168;
          }
        }
      }
    }
    v20 = 0;
    if ( v8 )
    {
      v21 = 0LL;
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v7[8 * v21] + 16LL))(*(_QWORD *)&v7[8 * v21]);
        v21 = ++v20;
      }
      while ( v20 < v8 );
    }
    if ( v7 )
      CoTaskMemFree(v7);
  }
  sub_180008184(&v24);
  return (unsigned int)v5;
}
