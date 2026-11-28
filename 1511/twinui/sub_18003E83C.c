/*
 * XREFs of sub_18003E83C @ 0x18003E83C
 * Callers:
 *     sub_18003EA50 @ 0x18003EA50 (sub_18003EA50.c)
 *     sub_180125B00 @ 0x180125B00 (sub_180125B00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180012D30 @ 0x180012D30 (sub_180012D30.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800BE130 @ 0x1800BE130 (sub_1800BE130.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC134 @ 0x1800FC134 (sub_1800FC134.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003E83C(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 (__fastcall *v5)(__int64, int, int, int); // rbx
  int v6; // eax
  unsigned int v7; // edi
  unsigned __int64 v8; // r15
  __int64 (__fastcall *v9)(__int64, int, __int64); // rdi
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, int, int, int); // rbx
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, int, __int64); // rsi
  int v14; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(_QWORD, __int64); // rsi
  int v17; // eax
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(_QWORD, __int64); // rsi
  int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // rsi
  int v24; // eax
  __int64 v25; // rdx
  volatile signed __int32 *v26; // [rsp+30h] [rbp-49h] BYREF
  __int64 v27; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int64 v28; // [rsp+40h] [rbp-39h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h] BYREF
  __int64 v30; // [rsp+50h] [rbp-29h]
  _BYTE v31[16]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v32; // [rsp+70h] [rbp-9h]
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v30 = a2;
  sub_1800B27BC(a1 + 80);
  i = *(_QWORD *)(a1 + 72);
  v27 = i;
  sub_180007414(&v27);
  sub_1800FC0EC(a1 + 72);
  if ( !a2 )
    goto LABEL_17;
  v26 = 0LL;
  sub_1800150B8(&v26);
  v5 = *(__int64 (__fastcall **)(__int64, int, int, int))(*(_QWORD *)a2 + 120LL);
  if ( v5 == sub_180012D30 )
    v6 = sub_180012D30(a2, 0, 1, 0);
  else
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))v5)(a2, 0LL, 1LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v22 = 89LL;
LABEL_35:
    sub_1800E45D0(retaddr, v22, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp", v7);
    sub_1800150B8(&v26);
    goto LABEL_23;
  }
  v28 = 0LL;
  v8 = 0LL;
  while ( 1 )
  {
    v9 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v26 + 24LL);
    v10 = v9 == sub_1800119C0 ? sub_1800119C0((__int64)v26, 1, (__int64)v31) : v9((__int64)v26, 1, (__int64)v31);
    if ( v10 < 0 )
      break;
    v29 = 0LL;
    v23 = *(_QWORD *)(a1 + 56);
    sub_1800FC0EC(&v29);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 80LL))(
           v23,
           v32,
           *(_QWORD *)(a1 + 40),
           &v29) >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v32 + 160LL))(v32, &v28);
      if ( v24 >= 0 )
      {
        if ( v28 > v8 )
        {
          v8 = v28;
          sub_1800FC134(&v27, &v29);
        }
      }
      else
      {
        sub_180145174(
          retaddr,
          100LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
          (unsigned int)v24);
      }
    }
    sub_1800FC0EC(&v29);
  }
  sub_1800150B8(&v26);
  v11 = *(__int64 (__fastcall **)(__int64, int, int, int))(*(_QWORD *)v30 + 120LL);
  if ( v11 == sub_180012D30 )
    v12 = sub_180012D30(v30, 0, 1, 0);
  else
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, volatile signed __int32 **))v11)(
            v30,
            0LL,
            1LL,
            0LL,
            &v26);
  v7 = v12;
  if ( v12 < 0 )
  {
    v22 = 111LL;
    goto LABEL_35;
  }
  for ( i = v27;
        ;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 168LL))(
          *(_QWORD *)(a1 + 48),
          v32,
          i) )
  {
    v13 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v26 + 24LL);
    v14 = v13 == sub_1800119C0 ? sub_1800119C0((__int64)v26, 1, (__int64)v31) : v13((__int64)v26, 1, (__int64)v31);
    if ( v14 < 0 )
      break;
  }
  sub_1800150B8(&v26);
LABEL_17:
  v15 = *(_QWORD *)(a1 + 48);
  v16 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v15 + 256LL);
  if ( v16 == sub_1800BE130 )
    v17 = sub_1800BE130(v15, i);
  else
    v17 = v16(*(_QWORD *)(a1 + 48), i);
  v7 = v17;
  if ( v17 < 0 )
  {
    v25 = 120LL;
LABEL_42:
    sub_1800E45D0(retaddr, v25, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp", v7);
    goto LABEL_23;
  }
  v18 = *(_QWORD *)(a1 + 48);
  v19 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v18 + 208LL);
  if ( v19 == sub_18003EC70 )
    v20 = sub_18003EC70(v18, i);
  else
    v20 = v19(*(_QWORD *)(a1 + 48), i);
  v7 = v20;
  if ( v20 < 0 )
  {
    v25 = 122LL;
    goto LABEL_42;
  }
LABEL_23:
  sub_1800FC0EC(&v27);
  return v7;
}
