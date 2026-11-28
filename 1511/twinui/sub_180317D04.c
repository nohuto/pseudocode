/*
 * XREFs of sub_180317D04 @ 0x180317D04
 * Callers:
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180317F7C @ 0x180317F7C (sub_180317F7C.c)
 *     sub_18034DF38 @ 0x18034DF38 (sub_18034DF38.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180317D04(__int64 a1, __int64 *a2, _DWORD *a3, __int64 a4)
{
  __int64 v5; // rdx
  int v7; // eax
  __int64 v8; // r14
  unsigned __int64 v9; // rdi
  __int64 *v10; // r15
  int i; // esi
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rsi
  int v18; // eax
  __int64 *v19; // rcx
  unsigned int v20; // r13d
  int v21; // r12d
  __int64 v22; // rcx
  __int64 *v23; // rbx
  __int64 (__fastcall ***v25)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v27; // [rsp+30h] [rbp-20h]
  __int64 v28; // [rsp+38h] [rbp-18h]
  __int64 v29; // [rsp+40h] [rbp-10h]
  __int64 v30; // [rsp+98h] [rbp+48h] BYREF
  _DWORD *v31; // [rsp+A0h] [rbp+50h]
  __int64 v32; // [rsp+A8h] [rbp+58h]

  v32 = a4;
  v31 = a3;
  *a3 = 0;
  v5 = a2[1];
  pv = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v7 = sub_18051ECDC(&pv, v5);
  v8 = v27;
  v9 = 0LL;
  v10 = (__int64 *)pv;
  for ( i = v7; i >= 0; ++v9 )
  {
    if ( v9 >= a2[1] )
      break;
    v12 = *a2;
    v13 = 0LL;
    v25 = 0LL;
    v14 = *(_QWORD *)(v12 + 8 * v9);
    if ( sub_18030546C(a1) )
    {
      LODWORD(v30) = v14;
      v15 = sub_18030546C(a1);
      v16 = sub_1802EE768(v15 + 216, (__int64)&v30, &v25);
      v13 = (__int64)v25;
      i = v16;
    }
    else
    {
      i = -2147024882;
    }
    if ( i >= 0 )
    {
      v17 = sub_18030A118(v13);
      if ( v17 )
      {
        v30 = 0LL;
        sub_180008184(&v30);
        i = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v17 + 56LL))(
              v17,
              &stru_1805F5EB8,
              &v30);
        if ( i >= 0 )
        {
          if ( v8 != v29 || (v18 = sub_18051ECDC(&pv, v8 + 1), v8 = v27, v10 = (__int64 *)pv, v18 >= 0) )
          {
            v27 = ++v8;
            v19 = &v10[v8 - 1];
            if ( v19 )
            {
              *v19 = v30;
              sub_180007414(v19);
            }
          }
          v30 = 0LL;
        }
        sub_180008184(&v30);
      }
      else
      {
        i = -2147467262;
      }
    }
  }
  v20 = 0;
  v21 = 0;
  if ( i >= 0 )
  {
    v30 = 0LL;
    sub_180008184(&v30);
    v30 = 0LL;
    v25 = 0LL;
    sub_180008184((__int64 *)&v25);
    i = sub_18034DF38(&pv, &v25);
    if ( i >= 0 )
      i = (**v25)(v25, &unk_180621C60, &v30);
    sub_180008184((__int64 *)&v25);
    if ( i >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
      v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 32LL))(v30);
    }
    sub_180008184(&v30);
    if ( i >= 0 )
    {
      i = sub_180317F7C(v22, v20, v32);
      if ( i >= 0 )
        *v31 = v21;
    }
  }
  if ( v10 )
  {
    if ( v8 )
    {
      v23 = v10;
      do
      {
        sub_180008184(v23++);
        --v8;
      }
      while ( v8 );
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)i;
}
