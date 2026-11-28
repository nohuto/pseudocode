/*
 * XREFs of sub_18024FEEC @ 0x18024FEEC
 * Callers:
 *     sub_18024E948 @ 0x18024E948 (sub_18024E948.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18024E878 @ 0x18024E878 (sub_18024E878.c)
 *     sub_180250490 @ 0x180250490 (sub_180250490.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18024FEEC(_QWORD *a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  char *v4; // r12
  unsigned __int64 v5; // rsi
  __int64 v7; // r15
  __int64 v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  signed __int32 v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // rdi
  __int64 *v14; // rdi
  int v15; // eax
  char *v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  _QWORD *v19; // rcx
  HANDLE Event; // rax
  volatile signed __int32 *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 i; // rdi
  volatile signed __int32 *v26; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-51h] BYREF
  volatile signed __int32 *v28; // [rsp+38h] [rbp-49h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h] BYREF
  __int64 v30; // [rsp+48h] [rbp-39h]
  __int64 v31; // [rsp+50h] [rbp-31h]
  __int64 v32; // [rsp+58h] [rbp-29h]
  char *v33; // [rsp+60h] [rbp-21h] BYREF
  __int64 v34; // [rsp+68h] [rbp-19h]
  __int64 v35; // [rsp+70h] [rbp-11h]
  __int64 v36; // [rsp+78h] [rbp-9h]
  __int64 *v37; // [rsp+80h] [rbp-1h]
  __int64 v38; // [rsp+88h] [rbp+7h] BYREF
  __int64 v39; // [rsp+90h] [rbp+Fh]
  __int64 v40; // [rsp+98h] [rbp+17h]
  __int64 v41[7]; // [rsp+A0h] [rbp+1Fh] BYREF

  v28 = 0LL;
  v4 = 0LL;
  v35 = 0LL;
  v5 = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  sub_18012B434(&v28);
  v11 = sub_18008C148(v10, v9, (void **)&v28);
  v12 = 0;
  v27 = 0;
  if ( v11 >= 0 )
  {
    do
    {
      v13 = v12;
      if ( v12 >= a3 )
        break;
      v26 = 0LL;
      v41[0] = (__int64)a1;
      sub_180008184((__int64 *)&v26);
      v14 = (__int64 *)(a2 + 8 * v13);
      v37 = v14;
      v11 = sub_18024E878(&v26, v14, &v27, v41);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v28 + 40LL))(
                v28,
                v26);
        if ( v11 >= 0 )
        {
          v11 = 0;
          if ( v7 != v36 || (v15 = sub_180250490(&v33, v7 + 1), v7 = v34, v11 = v15, v4 = v33, v15 >= 0) )
          {
            v34 = ++v7;
            v16 = &v4[v7 - 1];
            if ( v16 )
              *v16 = 0;
          }
        }
        v14 = v37;
      }
      if ( v11 >= 0 )
      {
        v17 = *v14;
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        v11 = sub_1800C58B0((__int64)&v38, v17, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v11 >= 0 )
        {
          if ( v5 != v32 || (v18 = sub_18051ECDC(&v29, v5 + 1), v5 = v30, v8 = v29, v18 >= 0) )
          {
            v30 = ++v5;
            v19 = (_QWORD *)(v8 + 8 * v5 - 8);
            if ( v19 )
              *v19 = v38;
            v38 = 0LL;
            v40 = 0LL;
            v39 = 0LL;
          }
        }
        sub_1800C57DC((__int64)&v38);
      }
      sub_180008184((__int64 *)&v26);
      v12 = ++v27;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u);
      a1[6] = Event;
      v11 = Event ? 0 : sub_1800B1F90();
      if ( v11 >= 0 )
      {
        sub_1800CE5C0(a1 + 18, a4);
        v21 = v28;
        if ( (volatile signed __int32 *)a1[5] != v28 )
        {
          v26 = v28;
          sub_180007414(&v26);
          v26 = (volatile signed __int32 *)a1[5];
          a1[5] = v21;
          sub_18012B434(&v26);
        }
        a1[11] = v35;
        a1[12] = v36;
        v22 = v31;
        a1[9] = v4;
        v4 = 0LL;
        v31 = 0LL;
        a1[10] = v7;
        a1[16] = v22;
        v23 = v32;
        a1[14] = v8;
        v8 = 0LL;
        a1[15] = v5;
        v5 = 0LL;
        v32 = 0LL;
        a1[17] = v23;
        v29 = 0LL;
        v30 = 0LL;
      }
    }
  }
  for ( i = 0LL; i < v5; ++i )
    CoTaskMemFree(*(LPVOID *)(v8 + 8 * i));
  sub_1801E312C((__int64)&v29);
  sub_1801E312C((__int64)&v29);
  if ( v4 )
    CoTaskMemFree(v4);
  sub_18012B434(&v28);
  return (unsigned int)v11;
}
