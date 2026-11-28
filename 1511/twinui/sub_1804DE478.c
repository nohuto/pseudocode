/*
 * XREFs of sub_1804DE478 @ 0x1804DE478
 * Callers:
 *     sub_1804DEA38 @ 0x1804DEA38 (sub_1804DEA38.c)
 *     sub_1804DEC14 @ 0x1804DEC14 (sub_1804DEC14.c)
 *     sub_1804DEDCC @ 0x1804DEDCC (sub_1804DEDCC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180573508 @ 0x180573508 (sub_180573508.c)
 */

__int64 __fastcall sub_1804DE478(__int64 *a1, int a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 v6; // r12
  int v9; // r14d
  char *v10; // r15
  unsigned __int64 v11; // rsi
  int v12; // eax
  unsigned __int64 v13; // rdi
  int v14; // eax
  unsigned __int64 *v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rax
  unsigned int v20; // r12d
  unsigned __int64 v21; // rax
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h] BYREF
  char *v26; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-20h]
  __int64 v28; // [rsp+68h] [rbp-18h]
  __int64 v29; // [rsp+70h] [rbp-10h]

  v6 = 0LL;
  v25 = 0LL;
  *a5 = 0LL;
  sub_180008184(&v25);
  v9 = SHELL32_849(&stru_1806B5998, &v25);
  if ( v9 < 0 || !a1[55] )
    goto LABEL_29;
  v24 = 0LL;
  v10 = 0LL;
  v26 = 0LL;
  v11 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  sub_180008184((__int64 *)&v24);
  v12 = sub_180573508(a2, 1, a4, (unsigned int)&xmmword_1806A6F88, a1[54], a1[55], (__int64)&v24);
  v13 = 0LL;
  v9 = v12;
  if ( v12 >= 0 )
  {
    v13 = v24;
    if ( v24 )
    {
      v14 = sub_18051ECDC(&v26, 1LL);
      v10 = v26;
      v9 = v14;
      v11 = v27;
      if ( v14 >= 0 )
      {
        v11 = v27 + 1;
        v27 = v11;
        v15 = (unsigned __int64 *)&v26[8 * v11 - 8];
        if ( v15 )
          *v15 = v13;
      }
      v13 = 0LL;
      if ( v9 < 0 )
        goto LABEL_24;
      v6 = v29;
      v24 = 0LL;
    }
    if ( a1[59] > v13 )
    {
      v23 = v13;
      sub_180008184(&v23);
      v9 = sub_180573508(a2, 1, a4, (unsigned int)&xmmword_1806B3278, a1[58], a1[59], (__int64)&v23);
      if ( v9 >= 0 )
      {
        v16 = v23;
        if ( v23 )
        {
          v9 = v13;
          if ( v11 != v6 || (v17 = sub_18051ECDC(&v26, v11 + 1), v11 = v27, v9 = v17, v10 = v26, v17 >= 0) )
          {
            v18 = (__int64 *)&v10[8 * v11++];
            if ( v18 )
              *v18 = v16;
          }
          v19 = v23;
          if ( v9 >= 0 )
            v19 = v13;
          v23 = v19;
        }
      }
      sub_180008184(&v23);
    }
    if ( v9 >= 0 && v11 )
      v9 = SHELL32_847(1LL, v10, (unsigned int)v11, v25, &unk_1806AA018, a5);
  }
LABEL_24:
  v20 = v13;
  if ( v11 )
  {
    v21 = v13;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v10[8 * v21] + 16LL))(*(_QWORD *)&v10[8 * v21]);
      v21 = ++v20;
    }
    while ( v20 < v11 );
  }
  sub_180008184((__int64 *)&v24);
  if ( v10 )
    CoTaskMemFree(v10);
LABEL_29:
  sub_180008184(&v25);
  return (unsigned int)v9;
}
