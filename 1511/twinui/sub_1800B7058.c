/*
 * XREFs of sub_1800B7058 @ 0x1800B7058
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 *     sub_1801DC4D8 @ 0x1801DC4D8 (sub_1801DC4D8.c)
 *     sub_180203F80 @ 0x180203F80 (sub_180203F80.c)
 *     sub_180203F90 @ 0x180203F90 (sub_180203F90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800B81CC @ 0x1800B81CC (sub_1800B81CC.c)
 *     sub_1800CBC28 @ 0x1800CBC28 (sub_1800CBC28.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B7058(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-60h] BYREF
  __int64 v16; // [rsp+28h] [rbp-58h] BYREF
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-38h] BYREF
  char v20[8]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h]
  char v22[8]; // [rsp+68h] [rbp-18h] BYREF
  char v23[8]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v24; // [rsp+78h] [rbp-8h]
  int v25; // [rsp+A8h] [rbp+28h] BYREF

  v4 = 0;
  v15 = 0LL;
  if ( !a2
    || (sub_180008184(&v15),
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 232LL))(a2, &v15),
        v4 >= 0) )
  {
    v16 = 0LL;
    if ( a4 )
      v4 = sub_1800B7950(&v16, &stru_1805EF040, a4, 2LL);
    if ( v4 >= 0 )
    {
      v19[0] = 0LL;
      v25 = 2;
      v17 = a3;
      sub_1800B81CC(v19, &iid, &v17, &v25);
      v9 = v15;
      v10 = 0LL;
      v25 = 2;
      v17 = v15;
      if ( v19[0] )
        v10 = a3;
      v18[0] = 0LL;
      v19[1] = v10;
      sub_1800B81CC(v18, &iid, &v17, &v25);
      v11 = 0LL;
      if ( v18[0] )
        v11 = v9;
      v25 = 0;
      v18[1] = v11;
      sub_1800B7AE8(v20, v19);
      v21 = v10;
      sub_1800B7AE8(v22, &v16);
      sub_1800B7AE8(v23, v18);
      v12 = *(_QWORD *)(a1 + 104);
      v24 = v11;
      v4 = sub_1800CBC28(v12, v13, &v25, v20);
      sub_1800D9E60(v23);
      sub_1800D9E60(v22);
      sub_1800D9E60(v20);
      sub_1800D9E60(v18);
      sub_1800D9E60(v19);
    }
    sub_1800D9E60(&v16);
  }
  sub_180008184(&v15);
  return (unsigned int)v4;
}
