/*
 * XREFs of sub_1802EA55C @ 0x1802EA55C
 * Callers:
 *     sub_1802F2F5C @ 0x1802F2F5C (sub_1802F2F5C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E9984 @ 0x1802E9984 (sub_1802E9984.c)
 *     sub_1802EAF50 @ 0x1802EAF50 (sub_1802EAF50.c)
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802EA55C(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r14
  int v5; // ebx
  __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 *v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  __int64 v18[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+98h] [rbp+28h] BYREF

  v2 = 0LL;
  v19 = a2;
  pv = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  sub_180007414(&v19);
  v5 = sub_18051ECDC(&pv, v15 + 1);
  if ( v5 >= 0 )
  {
    v6 = v15++;
    v7 = (__int64 *)((char *)pv + 8 * v6);
    if ( v7 )
    {
      *v7 = 0LL;
      if ( v7 != &v19 )
      {
        *v7 = a2;
        v19 = 0LL;
      }
    }
  }
  sub_180008184(&v19);
  if ( v5 >= 0 )
  {
    v8 = a1[8];
    v9 = a1[9];
    memset(v18, 0, sizeof(v18));
    v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *, __int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &pv, v9, v18);
    if ( v5 >= 0 )
    {
      v10 = v18[0];
      if ( (int)sub_1802E9984((__int64)(a1 + 2), v18[0]) >= 0 )
      {
        v5 = sub_1802EB7A4(a1 + 2, 0LL, v10, v10);
        if ( v5 >= 0 )
        {
          v11 = a1[6];
          if ( v11 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v11 + 32LL))(a1[6], 1LL, v10);
        }
      }
    }
    sub_1802EAF50(v18);
  }
  v12 = (__int64 *)pv;
  if ( pv )
  {
    if ( v15 )
    {
      do
      {
        sub_180008184(&v12[v2]);
        v12 = (__int64 *)pv;
        ++v2;
      }
      while ( v2 < v15 );
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)v5;
}
