/*
 * XREFs of sub_1802EBF14 @ 0x1802EBF14
 * Callers:
 *     sub_1802EA1CC @ 0x1802EA1CC (sub_1802EA1CC.c)
 *     sub_1802EA468 @ 0x1802EA468 (sub_1802EA468.c)
 *     sub_1802EA6E4 @ 0x1802EA6E4 (sub_1802EA6E4.c)
 *     sub_1802EA990 @ 0x1802EA990 (sub_1802EA990.c)
 *     sub_1802EAFC0 @ 0x1802EAFC0 (sub_1802EAFC0.c)
 *     sub_1802EB410 @ 0x1802EB410 (sub_1802EB410.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EC1D8 @ 0x1802EC1D8 (sub_1802EC1D8.c)
 *     sub_1802ECD10 @ 0x1802ECD10 (sub_1802ECD10.c)
 */

__int64 __fastcall sub_1802EBF14(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  int v5; // r14d
  int v6; // eax
  int v7; // eax
  void *v8; // r12
  __int64 v9; // rdi
  int v10; // eax
  __int64 *v11; // rcx
  LPVOID v13; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-21h]
  __int64 v15; // [rsp+48h] [rbp-19h]
  __int64 v16; // [rsp+50h] [rbp-11h]
  LPVOID pv; // [rsp+58h] [rbp-9h] BYREF
  __int64 v18; // [rsp+60h] [rbp-1h]
  __int64 v19; // [rsp+68h] [rbp+7h]
  __int64 v20; // [rsp+70h] [rbp+Fh]
  LPVOID v21; // [rsp+78h] [rbp+17h] BYREF
  __int64 v22; // [rsp+80h] [rbp+1Fh]
  __int64 v23; // [rsp+88h] [rbp+27h]
  __int64 v24; // [rsp+90h] [rbp+2Fh]

  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0LL;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 100) )
  {
    *(_BYTE *)(a1 + 101) = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, a2);
    return (unsigned int)v5;
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, LPVOID *))(*(_QWORD *)v2 + 112LL))(
         v2,
         a2,
         0LL,
         0xFFFFFFFFLL,
         &v13);
  v5 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -2147217663 )
      v5 = sub_1802ECD10(a1);
    goto LABEL_23;
  }
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  pv = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v7 = sub_1802EC1D8(a1, &v13, &v21, &pv);
  v8 = v21;
  v5 = v7;
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(a1 + 88) == 1 )
    {
      if ( !v9 )
        goto LABEL_15;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID))(*(_QWORD *)v9 + 56LL))(v9, v22, v21);
    }
    else
    {
      if ( !v9 )
        goto LABEL_15;
      if ( v22 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(*(_QWORD *)v9 + 24LL))(*(_QWORD *)(a1 + 48), v22, v21);
      if ( v5 < 0 )
        goto LABEL_17;
      if ( !v18 )
        goto LABEL_15;
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(**(_QWORD **)(a1 + 48) + 32LL))(
              *(_QWORD *)(a1 + 48),
              v18,
              pv);
    }
    v5 = v10;
LABEL_15:
    if ( v5 >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 64LL))(*(_QWORD *)(a1 + 40), a2);
  }
LABEL_17:
  if ( pv )
    CoTaskMemFree(pv);
  if ( v8 )
    CoTaskMemFree(v8);
LABEL_23:
  v11 = (__int64 *)v13;
  if ( v13 )
  {
    if ( v14 )
    {
      do
      {
        sub_180008184(&v11[v3]);
        v11 = (__int64 *)v13;
        ++v3;
      }
      while ( v3 < v14 );
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)v5;
}
