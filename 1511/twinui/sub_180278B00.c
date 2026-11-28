/*
 * XREFs of sub_180278B00 @ 0x180278B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180031740 @ 0x180031740 (sub_180031740.c)
 *     sub_180076310 @ 0x180076310 (sub_180076310.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DFB8C @ 0x1801DFB8C (sub_1801DFB8C.c)
 *     sub_18027650C @ 0x18027650C (sub_18027650C.c)
 *     sub_180276738 @ 0x180276738 (sub_180276738.c)
 *     sub_18027A938 @ 0x18027A938 (sub_18027A938.c)
 *     sub_18027A9B8 @ 0x18027A9B8 (sub_18027A9B8.c)
 */

__int64 __fastcall sub_180278B00(__int64 a1, int a2)
{
  int v2; // ebx
  int v3; // r13d
  __int64 *v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // r14
  double v12; // xmm2_8
  double v13; // xmm0_8
  __int64 *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 *v19; // rsi
  __int64 v21; // [rsp+30h] [rbp-39h] BYREF
  __int64 v22; // [rsp+38h] [rbp-31h] BYREF
  __int64 v23; // [rsp+40h] [rbp-29h] BYREF
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+50h] [rbp-19h] BYREF
  double v26[2]; // [rsp+58h] [rbp-11h] BYREF
  double v27[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v28; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+80h] [rbp+17h]
  char v31; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v32; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0;
  v3 = a2;
  if ( !a2 )
  {
    v19 = (__int64 *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 136) )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 136LL))(
             *(_QWORD *)(a1 - 8),
             *(_QWORD *)(a1 + 136));
      sub_180008184(v19);
      sub_1800CE624((__int64 *)(a1 + 472));
      sub_1800CE624((__int64 *)(a1 + 96));
      sub_180008184((__int64 *)(a1 + 72));
      *(_DWORD *)(a1 + 24) = 0;
      goto LABEL_34;
    }
LABEL_35:
    *(_DWORD *)(a1 + 32) = v3;
    return (unsigned int)v2;
  }
  v5 = (__int64 *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 136) )
    goto LABEL_35;
  v6 = *(_QWORD *)(a1 + 416);
  v32 = 0;
  v31 = 0;
  (*(void (__fastcall **)(__int64, __int64, unsigned int *, char *))(*(_QWORD *)v6 + 120LL))(v6, a1 + 24, &v32, &v31);
  v7 = *(_QWORD *)(a1 + 440);
  sub_180008184(v5);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v5);
  if ( v2 >= 0 )
    v2 = sub_18027A9B8(a1 - 16, *v5);
  v8 = 0LL;
  v24 = 0LL;
  if ( v2 >= 0 )
  {
    sub_180008184(&v24);
    v2 = sub_180076310(a1 - 16, v32, v31, &v24);
    v8 = v24;
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(*v5, v24, 0LL, 0LL);
  }
  v9 = 0LL;
  v23 = 0LL;
  if ( v2 >= 0 )
  {
    sub_180008184(&v23);
    v2 = sub_180076310(a1 - 16, 0, 255, &v23);
    v9 = v23;
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(*v5, v23, 0LL, 0LL);
  }
  v21 = 0LL;
  if ( v2 < 0 )
    goto LABEL_30;
  v10 = *(_QWORD *)(a1 + 440);
  sub_180008184(&v21);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, &v21);
  if ( v2 < 0 )
    goto LABEL_30;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
  if ( v2 < 0 )
    goto LABEL_30;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21);
  if ( v2 < 0 )
    goto LABEL_30;
  v22 = 0LL;
  v11 = *(_QWORD *)(a1 + 440);
  sub_180008184(&v22);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 88LL))(v11, &v22);
  if ( v2 >= 0 )
  {
    v2 = sub_180031740((_QWORD *)(a1 - 16));
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(**(_QWORD **)(a1 + 464) + 72LL))(
             *(_QWORD *)(a1 + 464),
             v26,
             2LL);
      if ( v2 >= 0 )
      {
        v12 = (double)(2 * *(_DWORD *)(a1 + 24));
        v13 = (double)*(int *)(a1 + 20);
        v27[0] = v12 / v26[0] + (double)*(int *)(a1 + 16);
        v27[1] = v12 / v26[1] + v13;
        sub_1800CE624((__int64 *)(a1 + 96));
        sub_1800CE624((__int64 *)(a1 + 472));
        v14 = sub_180276738(&v25, &v22);
        v2 = sub_18027650C(a1 - 16, (__int64)v27, v15, (_QWORD *)(a1 + 472), (_QWORD *)(a1 + 96), v14);
        if ( v2 >= 0 )
        {
          v25 = 0LL;
          v16 = *(_QWORD *)(a1 + 440);
          v28 = v21;
          v29 = v22;
          sub_180008184(&v25);
          v2 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v16 + 120LL))(
                 v16,
                 &v28,
                 2LL,
                 &v25);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, v25);
          sub_180008184(&v25);
        }
      }
    }
    v3 = a2;
  }
  sub_180008184(&v22);
  if ( v2 < 0 )
    goto LABEL_30;
  v17 = *(_QWORD *)(a1 + 440);
  sub_180008184((__int64 *)(a1 + 72));
  v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 88LL))(v17, a1 + 72);
  if ( v2 < 0 )
    goto LABEL_30;
  v2 = sub_18027A938(a1 - 16);
  if ( v2 < 0 )
    goto LABEL_30;
  v25 = 0LL;
  v18 = *(_QWORD *)(a1 + 440);
  v28 = v21;
  v29 = *(_QWORD *)(a1 + 72);
  sub_180008184(&v25);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v18 + 120LL))(
         v18,
         &v28,
         2LL,
         &v25);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, v25);
  sub_180008184(&v25);
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 128LL))(
               *(_QWORD *)(a1 - 8),
               *v5,
               0LL,
               *(_QWORD *)(a1 + 112)),
        v2 < 0) )
  {
LABEL_30:
    sub_1801DFB8C((__int64 *)(a1 - 16));
    sub_180008184(v5);
    sub_1800CE624((__int64 *)(a1 + 472));
    sub_1800CE624((__int64 *)(a1 + 96));
    *(_DWORD *)(a1 + 32) = 0;
  }
  sub_180008184(&v21);
  sub_180008184(&v23);
  sub_180008184(&v24);
LABEL_34:
  if ( v2 >= 0 )
    goto LABEL_35;
  return (unsigned int)v2;
}
