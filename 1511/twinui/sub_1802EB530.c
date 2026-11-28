/*
 * XREFs of sub_1802EB530 @ 0x1802EB530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EAF50 @ 0x1802EAF50 (sub_1802EAF50.c)
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 */

__int64 __fastcall sub_1802EB530(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // r14
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  int v11; // eax
  __int64 *v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  __int64 v21; // [rsp+68h] [rbp-8h]
  unsigned int v22; // [rsp+90h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0LL;
  pv = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v2 + 128LL))(v2, a2, &pv);
  v6 = v5;
  if ( v5 == -2147217663 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 96LL))(*(_QWORD *)(a1 + 40), &v22);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(
             *(_QWORD *)(a1 + 56),
             v22,
             0LL);
  }
  else if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 64);
    v8 = *(_QWORD *)(a1 + 72);
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &pv, v8, &v18);
    v9 = 0LL;
    if ( v19 )
    {
      v10 = 0LL;
      do
      {
        if ( v6 < 0 )
          break;
        v11 = sub_1802EB7A4(a1 + 16, 0LL, v10 + v18, v10 + v18);
        ++v9;
        v10 += 80LL;
        v6 = v11;
      }
      while ( v9 < v19 );
    }
    sub_1802EAF50((__int64)&v18);
  }
  v12 = (__int64 *)pv;
  if ( pv )
  {
    if ( v15 )
    {
      do
      {
        sub_180008184(&v12[v3]);
        v12 = (__int64 *)pv;
        ++v3;
      }
      while ( v3 < v15 );
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)v6;
}
