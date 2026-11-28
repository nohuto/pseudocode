/*
 * XREFs of sub_1802EE120 @ 0x1802EE120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE02C @ 0x1802EE02C (sub_1802EE02C.c)
 *     sub_1802F07D4 @ 0x1802F07D4 (sub_1802F07D4.c)
 *     sub_1802F1124 @ 0x1802F1124 (sub_1802F1124.c)
 *     sub_18054D750 @ 0x18054D750 (sub_18054D750.c)
 *     sub_180552A64 @ 0x180552A64 (sub_180552A64.c)
 */

__int64 __fastcall sub_1802EE120(__int64 a1, int a2, __int64 a3, int *a4)
{
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rdi
  int v11; // ebx
  int v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h]
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  int v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  __int64 v23; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+48h] BYREF

  v13 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v20 = 0;
  v22 = 0LL;
  *a4 = -1;
  v8 = *(_QWORD *)(a1 + 96);
  v18 = -1;
  v19 = -1;
  v17 = 1;
  v21 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 24LL))(v8, a3, a4);
  if ( v9 < 0 )
    goto LABEL_13;
  v23 = 0LL;
  sub_180008184(&v23);
  v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64))(*(_QWORD *)(a1 + 64), &unk_1806B7738, &v23);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 344LL))(v23, &v13);
  sub_180008184(&v23);
  if ( v9 < 0 )
    goto LABEL_13;
  if ( (int)sub_1802F1124(a1) < 0 )
    goto LABEL_10;
  v24 = 0LL;
  v10 = *(_QWORD *)(a1 + 136);
  sub_1800CA7D0(&v24);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
          v10,
          a3,
          &stru_1805F6738,
          &v24);
  if ( v11 >= 0 )
  {
    v11 = sub_18054D750(v24, &xmmword_18063C770, &v23);
    if ( v11 >= 0 )
      v16 = sub_180552A64((unsigned int)v23);
  }
  sub_1800CA7D0(&v24);
  if ( v11 < 0 )
LABEL_10:
    v16 = 0;
  v13 = *a4;
  v9 = sub_1802F07D4((int)a1 + 152, v13, a2, a3, (__int64)&v13);
  if ( v9 < 0
    || (v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 64) + 24LL))(
               *(_QWORD *)(a1 + 64),
               1LL,
               &v13),
        v9 < 0) )
  {
LABEL_13:
    sub_1802EE02C(a1 + 152, *a4);
  }
  return (unsigned int)v9;
}
