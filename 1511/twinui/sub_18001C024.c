/*
 * XREFs of sub_18001C024 @ 0x18001C024
 * Callers:
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E8B10 @ 0x1804E8B10 (sub_1804E8B10.c)
 *     sub_1804E8D30 @ 0x1804E8D30 (sub_1804E8D30.c)
 *     sub_1804E8DF4 @ 0x1804E8DF4 (sub_1804E8DF4.c)
 */

__int64 __fastcall sub_18001C024(
        unsigned int a1,
        __int64 a2,
        unsigned __int8 (__fastcall *a3)(_QWORD),
        __int64 (__fastcall *a4)(_QWORD, _QWORD, unsigned int *),
        unsigned int a5,
        _QWORD *a6,
        int *a7,
        unsigned int *a8)
{
  unsigned int v8; // r14d
  __int64 v9; // rbx
  unsigned int v10; // r13d
  int v11; // r15d
  __int64 *v12; // r12
  __int64 v14; // rdi
  unsigned int v15; // esi
  char v16; // al
  unsigned __int8 (__fastcall *v17)(_QWORD); // rsi
  int v18; // esi
  __int64 v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h] BYREF
  __int64 v21; // [rsp+40h] [rbp-18h]
  __int64 *v22; // [rsp+48h] [rbp-10h]
  unsigned int v24; // [rsp+A8h] [rbp+50h] BYREF
  unsigned __int8 (__fastcall *v25)(_QWORD); // [rsp+B0h] [rbp+58h]
  __int64 (__fastcall *v26)(_QWORD, _QWORD, unsigned int *); // [rsp+B8h] [rbp+60h]

  v26 = a4;
  v25 = a3;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  v19 = 0LL;
  *a6 = 0LL;
  v11 = 4;
  v12 = *(__int64 **)a2;
  *a7 = 0;
  *a8 = 0;
  v22 = &v12[*(_QWORD *)(a2 + 8)];
  if ( v12 == v22 )
    goto LABEL_2;
  v21 = 9LL * (int)a1;
  do
  {
    v20 = *v12;
    v14 = v20;
    sub_180007414(&v20);
    v24 = 0;
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
    a5 = v15;
    if ( byte_1806D3300[v21 + (int)v15] )
    {
      v16 = v26(a1, v15, &v24);
      v17 = v25;
      if ( v16 && v25(v24) && (unsigned __int8)sub_1804E8DF4(v14, 1, v24, v9, v11) )
      {
        v11 = 1;
        goto LABEL_18;
      }
      if ( (unsigned __int8)sub_1804E8D30(a1, a5, &v24) && v17(v24) )
      {
        v18 = 2;
        goto LABEL_16;
      }
    }
    else if ( (unsigned __int8)v26(a1, v15, &v24) && v25(v24) )
    {
      v18 = 3;
LABEL_16:
      if ( !(unsigned __int8)sub_1804E8DF4(v14, v18, v24, v9, v11) )
        goto LABEL_19;
      v11 = v18;
LABEL_18:
      v10 = v24;
      sub_1804E8B10(&v19, &v20);
      v9 = v19;
    }
LABEL_19:
    sub_1800DA8DC(&v20);
    ++v12;
  }
  while ( v12 != v22 );
  if ( v9 )
  {
    *a7 = v11;
    *a8 = v10;
    sub_180007414(&v19);
    *a6 = v9;
    goto LABEL_3;
  }
LABEL_2:
  v8 = -2147467259;
LABEL_3:
  sub_1800DA8DC(&v19);
  return v8;
}
