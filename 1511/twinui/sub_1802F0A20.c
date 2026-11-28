/*
 * XREFs of sub_1802F0A20 @ 0x1802F0A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802ECFA8 @ 0x1802ECFA8 (sub_1802ECFA8.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_1802F1434 @ 0x1802F1434 (sub_1802F1434.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802F0A20(__int64 a1, int *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  char *v10; // rbx
  __int64 v11; // r14
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-21h]
  __int64 v15; // [rsp+40h] [rbp-19h]
  __int64 v16; // [rsp+48h] [rbp-11h]
  __int64 v17; // [rsp+50h] [rbp-9h] BYREF
  __int64 v18; // [rsp+58h] [rbp-1h]
  __int64 v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+68h] [rbp+Fh]
  _QWORD v21[4]; // [rsp+70h] [rbp+17h] BYREF
  int v22; // [rsp+C0h] [rbp+67h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A580, *a2);
  if ( (*(_BYTE *)(a1 + 188) & 1) != 0 && !*(_QWORD *)(a1 + 192) )
    sub_1802F1434(a1, a2, a1 + 144);
  sub_1802F02D0((__int64 *)(a1 + 144));
  v4 = (unsigned int)*a2;
  pv = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v22 = sub_1803FF020(&pv, v4, v5, v6);
  v7 = v22;
  if ( v22 >= 0 )
  {
    v22 = sub_1805C9B7C(&v17, (unsigned int)*a2);
    v7 = v22;
    if ( v22 >= 0 )
    {
      v21[1] = a1;
      v21[0] = &v22;
      v21[2] = &pv;
      v21[3] = &v17;
      sub_1802ECFA8((__int64)a2, (__int64)v21);
      v7 = v22;
    }
  }
  if ( v7 >= 0 )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, _QWORD, int))(**(_QWORD **)(a1 + 72) + 24LL))(
            *(_QWORD *)(a1 + 72),
            (unsigned int)v14,
            pv,
            *(_QWORD *)(a1 + 88),
            *(_BYTE *)(a1 + 224) != 0 ? 0x10 : 0);
    v7 = v22;
    if ( v22 >= 0 && v18 && !*(_QWORD *)(a1 + 192) )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 80) + 120LL))(
             *(_QWORD *)(a1 + 80),
             v18,
             v17);
      v22 = v7;
    }
  }
  v8 = 0LL;
  if ( v14 )
  {
    v9 = 0LL;
    do
    {
      v10 = (char *)pv;
      CoTaskMemFree(*(LPVOID *)((char *)pv + v9));
      *(_QWORD *)&v10[v9] = 0LL;
      sub_180050ABC((__int64 *)&v10[v9 + 8]);
      v11 = *(_QWORD *)&v10[v9 + 16];
      *(_QWORD *)&v10[v9 + 16] = 0LL;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      ++v8;
      v9 += 32LL;
    }
    while ( v8 < v14 );
    v7 = v22;
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    sub_1800E4BC4(RegHandle, &stru_180658DA0);
    v7 = v22;
  }
  sub_1801E312C((__int64)&v17);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v7;
}
