/*
 * XREFs of sub_1802EF9C0 @ 0x1802EF9C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EF5E0 @ 0x1802EF5E0 (sub_1802EF5E0.c)
 *     sub_1802EF730 @ 0x1802EF730 (sub_1802EF730.c)
 *     sub_1802F1230 @ 0x1802F1230 (sub_1802F1230.c)
 */

__int64 __fastcall sub_1802EF9C0(__int64 a1, int a2, int a3)
{
  int v4; // ebx
  LPVOID pv; // [rsp+38h] [rbp-9h] BYREF
  __int64 v7; // [rsp+40h] [rbp-1h]
  __int64 v8; // [rsp+48h] [rbp+7h]
  __int64 v9; // [rsp+50h] [rbp+Fh]
  LPVOID v10; // [rsp+58h] [rbp+17h] BYREF
  __int64 v11; // [rsp+60h] [rbp+1Fh]
  __int64 v12; // [rsp+68h] [rbp+27h]
  __int64 v13; // [rsp+70h] [rbp+2Fh]
  __int64 v14; // [rsp+78h] [rbp+37h] BYREF
  __int64 v15; // [rsp+80h] [rbp+3Fh]
  __int64 v16; // [rsp+88h] [rbp+47h]
  __int64 v17; // [rsp+90h] [rbp+4Fh]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  pv = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v4 = sub_1802F1230(a1, a2, a3, (unsigned int)&pv, (__int64)&v14, (__int64)&v10);
  if ( v4 >= 0 )
  {
    if ( v15 )
      v4 = sub_1802EF730(a1, v15, v14);
    if ( v4 >= 0 )
    {
      if ( v11 )
        v4 = sub_1802EF5E0(a1, v11, (__int64)v10);
      if ( v4 >= 0 && v7 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(**(_QWORD **)(a1 + 16) + 32LL))(
               *(_QWORD *)(a1 + 16),
               v7,
               pv);
    }
  }
  sub_1801E312C((__int64)&v14);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v4;
}
