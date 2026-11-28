/*
 * XREFs of sub_180277E00 @ 0x180277E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180046774 @ 0x180046774 (sub_180046774.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E08A8 @ 0x1801E08A8 (sub_1801E08A8.c)
 *     sub_180275F10 @ 0x180275F10 (sub_180275F10.c)
 *     sub_180276D14 @ 0x180276D14 (sub_180276D14.c)
 */

__int64 __fastcall sub_180277E00(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v3; // r15d
  int v5; // r12d
  size_t v6; // rax
  _QWORD *v7; // rsi
  size_t v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  unsigned int v12; // r14d
  unsigned int v13; // r13d
  __int64 v14; // rax
  int (__fastcall ***v15)(_QWORD, void *, volatile signed __int32 **); // r14
  __int64 (__fastcall ***v16)(_QWORD, _DWORD *, _QWORD); // r14
  unsigned int v18; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h]
  __int64 (__fastcall ***v23)(_QWORD, _DWORD *, char *); // [rsp+48h] [rbp-38h] BYREF
  __int64 *v24; // [rsp+50h] [rbp-30h]
  __int128 v25; // [rsp+58h] [rbp-28h] BYREF
  char *v26; // [rsp+68h] [rbp-18h] BYREF

  v2 = *a2;
  v3 = 0;
  v22 = a1;
  v24 = a2;
  v18 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 24))(a2, &v18);
  if ( v5 >= 0 )
  {
    v6 = 8LL * v18;
    if ( !is_mul_ok(v18, 8uLL) )
      v6 = -1LL;
    v7 = operator new(v6, (const struct std::nothrow_t *)&unk_1805F6980);
    v8 = 8LL * v18;
    if ( !is_mul_ok(v18, 8uLL) )
      v8 = -1LL;
    v9 = operator new(v8, (const struct std::nothrow_t *)&unk_1805F6980);
    v10 = v9;
    if ( v7 && v9 )
    {
      v21 = 0LL;
      v5 = 0;
      v25 = xmmword_1805EE448;
      sub_180008184(&v21);
      if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*a2 + 144))(a2, &v21) >= 0 )
      {
        v11 = v21;
        if ( v21 )
        {
          v19 = 0LL;
          sub_1800B27BC(&v19);
          if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **, _QWORD))(*(_QWORD *)v11 + 136LL))(
                 v11,
                 &v19,
                 0LL) >= 0 )
          {
            v20 = 0LL;
            if ( (int)sub_1801E08A8(&v19, &v20) >= 0
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20) )
            {
              v25 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v20 + 24LL))(v20, &v26);
            }
            sub_180046774(&v20);
          }
          sub_1800B27BC(&v19);
        }
      }
      v12 = v18;
      v13 = 0;
      if ( !v18 )
        goto LABEL_30;
      do
      {
        v7[v13] = 0LL;
        v10[v13] = 0LL;
        v26 = (char *)&v7[v13];
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v22 + 56) + 184LL))(
                 *(_QWORD *)(v22 + 56),
                 &v10[v13]);
          if ( v5 >= 0 )
          {
            v14 = v25;
            if ( !(_QWORD)v25 )
              v14 = *((_QWORD *)&v25 + 1);
            if ( v14 )
            {
              v19 = 0LL;
              v15 = (int (__fastcall ***)(_QWORD, void *, volatile signed __int32 **))v10[v13];
              sub_180008184((__int64 *)&v19);
              if ( (**v15)(v15, &unk_1805FE6B0, &v19) >= 0 )
                (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v19 + 80LL))(v19, &v25);
              sub_180008184((__int64 *)&v19);
            }
            LODWORD(v20) = 1;
            sub_180275F10(&v23, &v10[v13], (int *)&v20, (float *)(*(_QWORD *)(v22 + 24) + 4LL * v13));
            v16 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD))v23;
            if ( v23 )
            {
              v5 = (**v23)(v23, dword_1805F6920, v26);
              v23 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD)))(*v16)[2])(v16);
            }
            else
            {
              v5 = -2147024882;
            }
          }
        }
        v12 = v18;
        ++v13;
      }
      while ( v13 < v18 );
      if ( v5 >= 0 )
      {
LABEL_30:
        v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, _QWORD))(*v24 + 56))(v24, v7, v12);
        if ( v5 >= 0 )
          v5 = sub_180276D14((_QWORD *)(v22 + 40), v10);
        v12 = v18;
      }
      if ( v12 )
      {
        do
        {
          sub_180050ABC(&v7[v3]);
          sub_180050ABC(&v10[v3++]);
        }
        while ( v3 < v18 );
      }
      sub_180008184(&v21);
    }
    else
    {
      v5 = -2147024882;
    }
    operator delete(v10);
    operator delete(v7);
  }
  return (unsigned int)v5;
}
