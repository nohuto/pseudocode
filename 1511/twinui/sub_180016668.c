/*
 * XREFs of sub_180016668 @ 0x180016668
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800142B0 @ 0x1800142B0 (sub_1800142B0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011FAA0 @ 0x18011FAA0 (sub_18011FAA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050392C @ 0x18050392C (sub_18050392C.c)
 */

__int64 __fastcall sub_180016668(__int64 *a1, __int64 a2)
{
  __int64 *v2; // r14
  __int64 *v5; // r15
  __int64 v6; // r8
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  int v9; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  void (__fastcall *v13)(__int64 *); // r14
  void (__fastcall *v14)(__int64 *); // rsi
  void (__fastcall *v15)(__int64 *); // rdi
  void *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v17; // [rsp+50h] [rbp+30h] BYREF
  __int64 v18; // [rsp+58h] [rbp+38h] BYREF

  v2 = a1 + 29;
  sub_1800B27BC(a1 + 29);
  v5 = a1 + 28;
  sub_180008184(a1 + 28);
  v17 = 0LL;
  sub_180008184(&v17);
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 120LL);
  if ( (char *)v7 == (char *)sub_1800142B0 )
    v8 = sub_1800142B0(a2, &v17, v6);
  else
    v8 = v7(a2, &v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 2098LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v8);
    goto LABEL_6;
  }
  if ( !v17 )
    goto LABEL_5;
  v18 = (__int64)a1;
  sub_180007414(&v18);
  v18 = (__int64)a1;
  sub_180007414(&v18);
  sub_1800B27BC(v2);
  v9 = sub_18050392C(v12, v11, v2, &v18);
  if ( a1 )
  {
    v13 = *(void (__fastcall **)(__int64 *))(*a1 + 16);
    if ( (char *)v13 == (char *)sub_18011FAA0 )
      sub_18011FAA0(a1);
    else
      v13(a1);
  }
  if ( v9 >= 0 )
  {
    if ( *v5 != a2 )
    {
      v18 = a2;
      sub_180007414(&v18);
      v18 = *v5;
      *v5 = a2;
      sub_180008184(&v18);
    }
    if ( a1 )
    {
      v15 = *(void (__fastcall **)(__int64 *))(*a1 + 16);
      if ( (char *)v15 == (char *)sub_18011FAA0 )
        sub_18011FAA0(a1);
      else
        v15(a1);
    }
LABEL_5:
    v9 = 0;
    goto LABEL_6;
  }
  sub_1800E45D0(retaddr, 2105LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v9);
  if ( a1 )
  {
    v14 = *(void (__fastcall **)(__int64 *))(*a1 + 16);
    if ( (char *)v14 == (char *)sub_18011FAA0 )
      sub_18011FAA0(a1);
    else
      v14(a1);
  }
LABEL_6:
  sub_180008184(&v17);
  return (unsigned int)v9;
}
