/*
 * XREFs of sub_18050D89C @ 0x18050D89C
 * Callers:
 *     sub_18050D5C0 @ 0x18050D5C0 (sub_18050D5C0.c)
 *     sub_18050EB50 @ 0x18050EB50 (sub_18050EB50.c)
 *     sub_18050FBE0 @ 0x18050FBE0 (sub_18050FBE0.c)
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 *     sub_1805107D0 @ 0x1805107D0 (sub_1805107D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050E070 @ 0x18050E070 (sub_18050E070.c)
 *     sub_18052DE14 @ 0x18052DE14 (sub_18052DE14.c)
 */

__int64 __fastcall sub_18050D89C(__int64 a1, int a2, int *a3, __int64 a4)
{
  __int64 v7; // rcx
  int v8; // r14d
  char v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // esi
  __int64 v13; // rdi
  __int64 v14; // r8
  bool v15; // r15
  int v16; // esi
  __int64 v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // r15
  __int64 v21; // [rsp+20h] [rbp-69h] BYREF
  __int64 v22; // [rsp+28h] [rbp-61h] BYREF
  volatile signed __int32 *v23; // [rsp+30h] [rbp-59h] BYREF
  __int64 v24; // [rsp+38h] [rbp-51h]
  int v25; // [rsp+40h] [rbp-49h]
  volatile signed __int32 *v26; // [rsp+48h] [rbp-41h] BYREF
  volatile signed __int32 *v27; // [rsp+50h] [rbp-39h]
  __int64 v28; // [rsp+58h] [rbp-31h]
  _BYTE v29[16]; // [rsp+60h] [rbp-29h] BYREF
  volatile signed __int32 *v30; // [rsp+70h] [rbp-19h]
  _BYTE v31[40]; // [rsp+78h] [rbp-11h] BYREF

  v22 = 0LL;
  v28 = a4;
  v25 = a2;
  sub_180008184(&v22);
  v8 = sub_18052DE14(v7, &v22);
  if ( v8 < 0 )
    goto LABEL_44;
  v21 = 0LL;
  if ( a2 == 1 )
  {
    v9 = 1;
    sub_180008184(&v21);
    v8 = sub_18052DE14(v10, &v21);
  }
  else
  {
    v9 = 0;
  }
  if ( v8 < 0 )
    goto LABEL_43;
  if ( a3 )
    v11 = (unsigned int)a3[1];
  else
    v11 = 0xFFFFFFFFLL;
  if ( a3 )
    v12 = *a3;
  else
    v12 = 0;
  v23 = 0LL;
  sub_18050E070(a1, &v26, v11);
  v13 = *(_QWORD *)(a1 + 112);
  sub_1800150B8(&v23);
  v8 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v13 + 112LL))(v13, &v23);
  if ( v8 < 0 )
    goto LABEL_42;
  v24 = v12;
  while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v23 + 24LL))(v23, 1LL, v29) >= 0 )
  {
    v27 = v30;
    v15 = v26 && (unsigned int)sub_1800C113C(v26, v30);
    v16 = 2;
    if ( v9 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v21 + 104LL))(
             v21,
             (unsigned int)v27,
             v14,
             512LL);
      v16 = 0x800000;
    }
    else if ( v15 )
    {
      v17 = v24;
      v16 = 1024;
      if ( v24 == 2 )
        v16 = 2048;
      goto LABEL_22;
    }
    v17 = v24;
LABEL_22:
    if ( v8 < 0 )
      goto LABEL_42;
    if ( v25 == 3 )
      v18 = 1;
    else
      v18 = v16 | 0x200;
    if ( !v9 )
    {
      if ( v25 == 2 )
      {
        v18 |= 0x400000u;
      }
      else if ( v15 && v17 == 3 )
      {
        v18 |= 0x200000u;
      }
      else
      {
        v18 |= 0x10u;
      }
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)v22 + 80LL))(
           v22,
           (unsigned int)v27,
           v31,
           v18);
    if ( v8 < 0 )
      break;
  }
  if ( v8 >= 0 )
  {
    v19 = v28;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64), v22, v28);
    if ( v21 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64), v21, v19);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64), 0LL);
  }
LABEL_42:
  sub_180008184((__int64 *)&v26);
  sub_1800150B8(&v23);
LABEL_43:
  sub_180008184(&v21);
LABEL_44:
  sub_180008184(&v22);
  return (unsigned int)v8;
}
