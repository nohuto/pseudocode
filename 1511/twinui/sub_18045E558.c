/*
 * XREFs of sub_18045E558 @ 0x18045E558
 * Callers:
 *     sub_180478DD0 @ 0x180478DD0 (sub_180478DD0.c)
 *     sub_180486F50 @ 0x180486F50 (sub_180486F50.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FD0C @ 0x18044FD0C (sub_18044FD0C.c)
 *     sub_180453F24 @ 0x180453F24 (sub_180453F24.c)
 *     sub_18045C918 @ 0x18045C918 (sub_18045C918.c)
 *     sub_18048A73C @ 0x18048A73C (sub_18048A73C.c)
 *     sub_18048A8B4 @ 0x18048A8B4 (sub_18048A8B4.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=21
void __fastcall sub_18045E558(__int64 a1, __int64 a2, char a3)
{
  char v3; // r14
  unsigned int i; // r12d
  __int64 v7; // rdi
  __int64 v8; // rsi
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // r15
  char *v15; // rbx
  char *v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rbx
  int v19; // eax
  _QWORD *v20; // rdx
  void *v21; // rcx
  unsigned __int64 v22; // rbx
  __int64 v23; // rdi
  char *v24; // [rsp+30h] [rbp-89h] BYREF
  __int64 v25; // [rsp+38h] [rbp-81h] BYREF
  __int64 v26; // [rsp+40h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-71h] BYREF
  LPVOID v28; // [rsp+50h] [rbp-69h] BYREF
  __int64 v29; // [rsp+58h] [rbp-61h] BYREF
  __int64 v30; // [rsp+60h] [rbp-59h] BYREF
  __int64 v31; // [rsp+68h] [rbp-51h]
  __int64 v32; // [rsp+70h] [rbp-49h]
  __int64 v33; // [rsp+78h] [rbp-41h]
  LPVOID v34; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v35; // [rsp+88h] [rbp-31h]
  __int64 v36; // [rsp+90h] [rbp-29h]
  __int64 v37; // [rsp+98h] [rbp-21h]
  __int64 v38; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-11h]
  __int64 v40; // [rsp+B0h] [rbp-9h]
  __int64 v41; // [rsp+B8h] [rbp-1h]
  __int64 v42; // [rsp+C0h] [rbp+7h]
  LPVOID *v43; // [rsp+120h] [rbp+67h] BYREF
  char *v44; // [rsp+128h] [rbp+6Fh] BYREF
  char v45; // [rsp+130h] [rbp+77h]
  __int64 v46; // [rsp+138h] [rbp+7Fh] BYREF

  v45 = a3;
  v42 = -2LL;
  v3 = a3;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  for ( i = 0; i < *(_DWORD *)(a2 + 8); ++i )
  {
    v44 = 0LL;
    v25 = 0LL;
    v28 = 0LL;
    pv = 0LL;
    v26 = 0LL;
    v43 = 0LL;
    sub_180008184((__int64 *)&v44);
    if ( (int)sub_18045C918(*(_QWORD *)a2, i, &v44) >= 0 )
    {
      sub_180008184(&v25);
      if ( (**(int (__fastcall ***)(char *, IID *, __int64 *))v44)(v44, &stru_1806AAD30, &v25) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)v25 + 32LL))(v25, &v28, 0LL, &pv) >= 0 )
      {
        sub_180008184((__int64 *)&v43);
        if ( (*(int (__fastcall **)(__int64, char *, LPVOID, _QWORD, LPVOID **))(*(_QWORD *)a1 + 88LL))(
               a1,
               v44,
               v28,
               0LL,
               &v43) >= 0 )
        {
          v7 = 0LL;
          v29 = 0LL;
          v24 = 0LL;
          v46 = 0LL;
          sub_180008184(&v46);
          if ( (*(int (__fastcall **)(LPVOID *, const IID *, __int64 *))*v43)(v43, &stru_1806C9600, &v46) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID, char **, __int64))(*(_QWORD *)v46 + 40LL))(
                   v46,
                   pv,
                   &v24,
                   *(_QWORD *)(a2 + 16) + 8LL * i) >= 0 )
            {
              sub_180008184(&v29);
              sub_18056707C(L"StreamedFileDataRequestSync", *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL * i), &v29);
              v7 = v29;
            }
            v3 = v45;
          }
          v8 = (__int64)v44;
          sub_180008184(&v26);
          if ( (*(int (__fastcall **)(__int64, __int64, void *, __int128 *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 v7,
                 &unk_1806A97B0,
                 &xmmword_1806AAD10,
                 &v26) >= 0 )
          {
            sub_18048A73C(&v34, v43, v26);
            if ( !v3 )
              (*((void (__fastcall **)(LPVOID *))*v43 + 10))(v43);
          }
          sub_180008184(&v46);
          sub_180142FFC((void **)&v24);
          sub_180008184(&v29);
        }
      }
    }
    sub_180008184((__int64 *)&v43);
    sub_180008184(&v26);
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
    v10 = v28;
    v28 = 0LL;
    CoTaskMemFree(v10);
    sub_180008184(&v25);
    sub_180008184((__int64 *)&v44);
  }
  v11 = 0LL;
  v30 = 0LL;
  v12 = 0LL;
  v31 = 0LL;
  v13 = 0LL;
  v32 = 0LL;
  v14 = 0LL;
  v33 = 0LL;
  v15 = 0LL;
  v24 = 0LL;
  if ( *(_QWORD *)(a1 + 1296) )
  {
    v16 = 0LL;
    v44 = 0LL;
    do
    {
      v46 = 0LL;
      if ( (int)sub_18044FD0C(&v16[*(_QWORD *)(a1 + 1288) + 8], &v46) >= 0 )
      {
        v43 = 0LL;
        v17 = v46;
        sub_180008184((__int64 *)&v43);
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID **))(*(_QWORD *)v17 + 48LL))(
               v17,
               *(unsigned __int8 *)(a1 + 389),
               &v43) >= 0
          && v43 )
        {
          sub_18048A73C(&v34, *(_QWORD *)&v44[*(_QWORD *)(a1 + 1288) + 8], v43);
        }
        else
        {
          v18 = *(_QWORD *)(a1 + 1288);
          if ( v12 != v14 || (v19 = sub_18051ECDC(&v30, v12 + 1), v14 = v33, v12 = v31, v11 = v30, v19 >= 0) )
          {
            v31 = ++v12;
            v20 = (_QWORD *)(v11 + 8 * (v12 - 1));
            if ( v20 )
            {
              *v20 = *(_QWORD *)&v44[v18 + 8];
              sub_180007414((_QWORD *)(v11 + 8 * (v12 - 1)));
            }
          }
        }
        sub_180008184((__int64 *)&v43);
        v15 = v24;
      }
      sub_180008184(&v46);
      v24 = ++v15;
      v16 = v44 + 24;
      v44 += 24;
    }
    while ( (unsigned __int64)v15 < *(_QWORD *)(a1 + 1296) );
    v13 = v32;
  }
  v38 = v11;
  v40 = v13;
  v39 = v12;
  v41 = v14;
  v30 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  if ( v35 || v12 )
    sub_18048A8B4(&v34);
  sub_1804E4028(&v30);
  v43 = (LPVOID *)&v38;
  sub_1804E4028(&v38);
  v43 = &v34;
  v21 = v34;
  if ( v34 )
  {
    v22 = 0LL;
    if ( v35 )
    {
      v23 = 0LL;
      do
      {
        sub_180453F24((__int64)v21 + v23);
        ++v22;
        v23 += 24LL;
        v21 = v34;
      }
      while ( v22 < v35 );
    }
    CoTaskMemFree(v21);
  }
}
