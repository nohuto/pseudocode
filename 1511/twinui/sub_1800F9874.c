/*
 * XREFs of sub_1800F9874 @ 0x1800F9874
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180021300 @ 0x180021300 (sub_180021300.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_1800BA720 @ 0x1800BA720 (sub_1800BA720.c)
 *     sub_1800FB624 @ 0x1800FB624 (sub_1800FB624.c)
 *     sub_1800FC770 @ 0x1800FC770 (sub_1800FC770.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9714 @ 0x1800F9714 (sub_1800F9714.c)
 *     sub_1800F9D30 @ 0x1800F9D30 (sub_1800F9D30.c)
 *     sub_1800FA0B0 @ 0x1800FA0B0 (sub_1800FA0B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9874(_QWORD *a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rdi
  int v6; // eax
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(__int64, __int64); // rdi
  int v10; // eax
  __int64 v11; // rdi
  void (__fastcall *v12)(__int64); // rsi
  int v14; // r9d
  int v15; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 1;
  v4 = a1[1];
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 88LL))(a1[1]);
    sub_1800CE624(v2);
  }
  v17 = 0LL;
  v6 = sub_1800F9714(&v17, a1);
  v7 = v17;
  v8 = v6;
  if ( v6 < 0 )
  {
    v14 = v6;
    v15 = 60;
LABEL_18:
    sub_1800E45D0((int)retaddr, v15, (int)"Shell\\inc\\EventRegistrationHelpers.h", v14);
    goto LABEL_11;
  }
  v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 80LL);
  if ( v9 == sub_1800FA0B0 )
    v10 = sub_1800FA0B0(v17, a2);
  else
    v10 = v9(v17, a2);
  v8 = v10;
  if ( v10 < 0 )
  {
    v14 = v10;
    v15 = 61;
    goto LABEL_18;
  }
  if ( *v2 != v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v11 = *v2;
    *v2 = v7;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v8 = 0;
LABEL_11:
  if ( v7 )
  {
    v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v12 == (char *)sub_1800F9D30 )
      sub_1800F9D30(v7);
    else
      v12(v7);
  }
  return v8;
}
