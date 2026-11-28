/*
 * XREFs of sub_1805AD068 @ 0x1805AD068
 * Callers:
 *     sub_1805ABCE0 @ 0x1805ABCE0 (sub_1805ABCE0.c)
 *     sub_1805ABDC8 @ 0x1805ABDC8 (sub_1805ABDC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F726C @ 0x1802F726C (sub_1802F726C.c)
 *     sub_1805AD1A8 @ 0x1805AD1A8 (sub_1805AD1A8.c)
 */

__int64 __fastcall sub_1805AD068(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int v3; // esi
  _DWORD *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  int v10; // [rsp+38h] [rbp-29h] BYREF
  __int64 v11; // [rsp+40h] [rbp-21h]
  __int64 v12; // [rsp+48h] [rbp-19h]
  __int64 v13; // [rsp+50h] [rbp-11h]
  __int64 v14; // [rsp+58h] [rbp-9h]
  __int64 v15; // [rsp+60h] [rbp-1h]
  __int64 v16; // [rsp+68h] [rbp+7h]
  int v17; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  int v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+8Ch] [rbp+2Bh]
  int v22; // [rsp+90h] [rbp+2Fh]
  int v23; // [rsp+94h] [rbp+33h]
  int v24; // [rsp+98h] [rbp+37h]
  int v25; // [rsp+9Ch] [rbp+3Bh]
  __int64 v26; // [rsp+A0h] [rbp+3Fh]

  v3 = 0;
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v6 = *(_DWORD **)a1;
  v21 = 1;
  v22 = -1;
  v23 = -1;
  v24 = 0;
  v25 = 1;
  v26 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0x100000000LL;
  v14 = -1LL;
  v15 = 0x100000000LL;
  v16 = 0LL;
  if ( *v6 )
  {
    if ( (int)sub_1802F726C((__int64)v6, (__int64)a2, (__int64)&v17) < 0 )
      return v3;
    v7 = sub_1802F726C((__int64)v6, (__int64)a3, (__int64)&v10);
  }
  else
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD, int, __int64, __int64, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 8) + 32LL))(
           *(_QWORD *)(a1 + 8),
           *a2,
           0LL,
           &v17,
           0LL,
           0LL,
           v10,
           v11,
           v12,
           v13,
           v14,
           v15,
           v16) < 0 )
      return v3;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(
           *(_QWORD *)(a1 + 8),
           *a3,
           0LL,
           &v10,
           0LL,
           0LL);
  }
  if ( v7 >= 0 )
    return (unsigned int)sub_1805AD1A8(v8, &v17, &v10);
  return v3;
}
