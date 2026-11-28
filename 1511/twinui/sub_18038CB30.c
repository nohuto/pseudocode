/*
 * XREFs of sub_18038CB30 @ 0x18038CB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039857C @ 0x18039857C (sub_18039857C.c)
 *     sub_180562A84 @ 0x180562A84 (sub_180562A84.c)
 */

__int64 __fastcall sub_18038CB30(__int64 a1)
{
  unsigned int v2; // r14d
  __int64 v3; // rbx
  HRESULT Instance; // edi
  HRESULT v5; // eax
  unsigned int i; // r13d
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  __int64 v12; // r11
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 *v16; // rcx
  __int64 v17; // rbx
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-21h] BYREF
  __int64 v21; // [rsp+50h] [rbp-19h] BYREF
  __int64 (__fastcall **v22)(); // [rsp+58h] [rbp-11h] BYREF
  __int64 v23; // [rsp+60h] [rbp-9h] BYREF
  __int64 (__fastcall **v24)(); // [rsp+68h] [rbp-1h] BYREF
  _QWORD v25[10]; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v26; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v27; // [rsp+D8h] [rbp+6Fh] BYREF
  int v28; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v29; // [rsp+E8h] [rbp+7Fh] BYREF

  *(_DWORD *)(a1 + 88) = 1;
  v2 = 0;
  v21 = 0LL;
  sub_180008184(&v21);
  v3 = 0LL;
  v21 = 0LL;
  Instance = -2147418113;
  if ( Context )
  {
    v5 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v21);
    v3 = v21;
    Instance = v5;
  }
  if ( Instance >= 0 && v3 )
  {
    v19 = 0LL;
    sub_180008184(&v19);
    Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 104LL))(v3, &v19);
    if ( Instance >= 0 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 48); ++i )
      {
        v7 = 32LL * i;
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v19 + 80LL))(
                     v19,
                     *(_QWORD *)(v7 + *(_QWORD *)(a1 + 56)),
                     &v29);
        if ( Instance >= 0 )
        {
          v8 = v19;
          v24 = &off_18060DDA0;
          v22 = &off_18060DDA0;
          v27 = 0;
          v26 = 0;
          v25[0] = 0LL;
          v23 = 0LL;
          v28 = 0;
          sub_1800516EC((__int64)&v24);
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, unsigned int *, _QWORD *, int *))(*(_QWORD *)v8 + 176LL))(
                       v8,
                       v29,
                       64LL,
                       &v27,
                       &v26,
                       v25,
                       &v28);
          v9 = sub_18039857C(
                 *(_QWORD *)(v7 + *(_QWORD *)(a1 + 56) + 24),
                 *(_QWORD *)(v7 + *(_QWORD *)(a1 + 56) + 16),
                 v27,
                 v26);
          v13 = v9;
          if ( Instance >= 0 )
          {
            if ( v28 )
            {
              if ( __PAIR64__(v11, v10) != v9 )
              {
                Instance = CoCreateInstance(&stru_18060EDF8, 0LL, 1u, &stru_18060DDC0, (LPVOID *)(v7 + v12 + 8));
                if ( Instance >= 0 )
                {
                  sub_1800516EC((__int64)&v22);
                  Instance = sub_180562A84(v25[0], v13, 1LL, &v23);
                  if ( Instance >= 0 )
                  {
                    v14 = v23;
                    v15 = *(_QWORD *)(v7 + *(_QWORD *)(a1 + 56) + 8);
                    v23 = 0LL;
                    Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 48LL))(
                                 v15,
                                 v14,
                                 2LL);
                  }
                }
              }
            }
          }
          v22 = &off_18060DDA0;
          sub_1800516EC((__int64)&v22);
          v24 = &off_18060DDA0;
          sub_1800516EC((__int64)&v24);
          if ( Instance >= 0 )
            continue;
        }
        v16 = (__int64 *)(v7 + *(_QWORD *)(a1 + 56) + 8LL);
        if ( *v16 )
          sub_180050ABC(v16);
      }
    }
    sub_180008184(&v19);
  }
  v20 = 0LL;
  sub_180008184((__int64 *)&v20);
  v20 = 0LL;
  if ( *(_QWORD *)(a1 + 40) && (int)sub_1800B79AC((__int64 *)(a1 + 40), (const IID *)dword_180621DA8, &v20, 1) >= 0 )
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v20 + 40LL))(
                 v20,
                 *(unsigned int *)(a1 + 48),
                 *(_QWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 48) )
  {
    do
    {
      v17 = 32LL * v2;
      sub_180050ABC((__int64 *)(v17 + *(_QWORD *)(a1 + 56) + 8LL));
      CoTaskMemFree(*(LPVOID *)(v17 + *(_QWORD *)(a1 + 56)));
      ++v2;
    }
    while ( v2 < *(_DWORD *)(a1 + 48) );
  }
  sub_180008184((__int64 *)&v20);
  sub_180008184(&v21);
  return (unsigned int)Instance;
}
