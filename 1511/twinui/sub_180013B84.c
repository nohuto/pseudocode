/*
 * XREFs of sub_180013B84 @ 0x180013B84
 * Callers:
 *     sub_180013ED8 @ 0x180013ED8 (sub_180013ED8.c)
 *     sub_18050B3F0 @ 0x18050B3F0 (sub_18050B3F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180011F80 @ 0x180011F80 (sub_180011F80.c)
 *     sub_180012270 @ 0x180012270 (sub_180012270.c)
 *     sub_180012F30 @ 0x180012F30 (sub_180012F30.c)
 *     sub_180013260 @ 0x180013260 (sub_180013260.c)
 *     sub_180013770 @ 0x180013770 (sub_180013770.c)
 *     sub_180013DA0 @ 0x180013DA0 (sub_180013DA0.c)
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18003D120 @ 0x18003D120 (sub_18003D120.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013B84(__int64 a1, __int64 a2, unsigned int a3, char *a4)
{
  int v7; // eax
  void (__fastcall *v8)(__int64, unsigned int); // rdi
  char v9; // r14
  __int64 (__fastcall *v10)(__int64); // rdi
  int v11; // eax
  unsigned int v12; // r13d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, unsigned int, __int64, __int64 *); // rdi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, __int64 *); // rdi
  int v19; // eax
  int v20; // eax
  __int64 (__fastcall *v21)(__int64, unsigned int, __int64, _QWORD *); // rdi
  int v22; // eax
  int v23; // eax
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // [rsp+20h] [rbp-48h] BYREF
  __int64 v31; // [rsp+28h] [rbp-40h] BYREF
  __int64 v32; // [rsp+30h] [rbp-38h] BYREF
  __int64 v33; // [rsp+38h] [rbp-30h]
  _QWORD v34[2]; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]

  v33 = a2;
  if ( a4 )
    *a4 = 0;
  if ( a3 > 0xA || (v7 = 1470, !_bittest(&v7, a3)) )
  {
    v16 = -2147024809;
    v28 = 313LL;
    goto LABEL_47;
  }
  v8 = *(void (__fastcall **)(__int64, unsigned int))(**(_QWORD **)(a1 + 32) + 248LL);
  if ( v8 == sub_180011F80 )
    sub_180011F80(*(_QWORD *)(a1 + 32), 6u);
  else
    v8(*(_QWORD *)(a1 + 32), 6u);
  v9 = 0;
  v10 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 32) + 72LL);
  if ( v10 == sub_180013260 )
    v11 = sub_180013260(*(_QWORD *)(a1 + 32));
  else
    v11 = v10(*(_QWORD *)(a1 + 32));
  if ( !v11 )
    goto LABEL_23;
  v12 = v11 - 1;
  do
  {
    v31 = 0LL;
    v13 = *(_QWORD *)(a1 + 32);
    sub_1800CA7D0(&v31);
    v14 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v13 + 88LL);
    if ( v14 == sub_180012F30 )
      v15 = sub_180012F30(v13, v12, (__int64)&unk_18060B958, &v31);
    else
      v15 = v14(v13, v12, (__int64)&unk_18060B958, &v31);
    v16 = v15;
    if ( v15 < 0 )
    {
      sub_1800E45D0(retaddr, 323LL, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", (unsigned int)v15);
      goto LABEL_42;
    }
    v30 = 0LL;
    v17 = v31;
    sub_180008184(&v30);
    v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 40LL);
    if ( v18 == sub_180013770 )
      v19 = sub_180013770(v17, (__int64)&unk_1805F0E38, &v30);
    else
      v19 = v18(v17, (__int64)&unk_1805F0E38, &v30);
    v16 = v19;
    if ( v19 < 0 )
    {
      v26 = (unsigned int)v19;
      v27 = 325LL;
LABEL_39:
      sub_1800E45D0(retaddr, v27, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", v26);
LABEL_40:
      sub_180008184(&v30);
LABEL_42:
      sub_1800CA7D0(&v31);
      return v16;
    }
    if ( !v9 && v33 && (unsigned int)sub_1800C113C(v30, v33) )
    {
      v32 = 0LL;
      v9 = 1;
      v25 = sub_18003D120(&v31, &v32);
      v16 = v25;
      if ( v25 < 0 )
      {
        sub_1800E45D0(retaddr, 334LL, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", (unsigned int)v25);
        sub_180008184(&v32);
        goto LABEL_40;
      }
      v34[0] = 0LL;
      v34[1] = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v32 + 96LL))(v32, 0LL, v34);
      sub_180008184(&v32);
    }
    else
    {
      v20 = sub_180013DA0(a1, v30, a3);
      v16 = v20;
      if ( v20 < 0 )
      {
        v26 = (unsigned int)v20;
        v27 = 340LL;
        goto LABEL_39;
      }
    }
    sub_180008184(&v30);
    sub_1800CA7D0(&v31);
    --v12;
  }
  while ( v12 != -1 );
  if ( v9 )
    goto LABEL_26;
LABEL_23:
  v21 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, _QWORD *))(**(_QWORD **)(a1 + 32) + 224LL);
  if ( v21 == sub_180012270 )
    v22 = sub_180012270(*(_QWORD *)(a1 + 32), 0, 0LL, 0LL);
  else
    v22 = v21(*(_QWORD *)(a1 + 32), 0, 0LL, 0LL);
  v16 = v22;
  if ( v22 < 0 )
  {
    v28 = 348LL;
LABEL_47:
    v29 = v16;
    goto LABEL_48;
  }
LABEL_26:
  v23 = sub_180013E1C(a1, 1LL);
  v16 = v23;
  if ( v23 >= 0 )
  {
    if ( a4 )
      *a4 = v9;
    return 0LL;
  }
  v29 = (unsigned int)v23;
  v28 = 351LL;
LABEL_48:
  sub_1800E45D0(retaddr, v28, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", v29);
  return v16;
}
