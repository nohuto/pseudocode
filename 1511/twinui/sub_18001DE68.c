/*
 * XREFs of sub_18001DE68 @ 0x18001DE68
 * Callers:
 *     sub_18001DF58 @ 0x18001DF58 (sub_18001DF58.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018020 @ 0x180018020 (sub_180018020.c)
 *     sub_180038D80 @ 0x180038D80 (sub_180038D80.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001DE68(_QWORD *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64); // rsi
  int v12; // eax
  __int64 v14; // rdx
  void *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v16; // [rsp+58h] [rbp+38h] BYREF
  __int64 v17; // [rsp+60h] [rbp+40h] BYREF

  v16 = 0LL;
  sub_180008184(&v16);
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 32LL);
  if ( v4 == sub_180018020 )
    v5 = sub_180018020(a2, (__int64)&unk_1805F0E38, &v16);
  else
    v5 = v4(a2, (__int64)&unk_1805F0E38, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = 458LL;
LABEL_16:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v6);
    goto LABEL_12;
  }
  if ( !sub_1800C00A0(v16) )
  {
    v6 = -2147467259;
    v14 = 461LL;
    goto LABEL_16;
  }
  v7 = a1[23];
  v8 = 0LL;
  v17 = 0LL;
  if ( v7 )
  {
    sub_1800CE624(&v17);
    (*(void (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v16, &unk_18061FBB8, &v17);
    v8 = v17;
  }
  v9 = a1[20];
  v10 = a1[22];
  v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 24LL);
  if ( v11 == sub_180038D80 )
    v12 = sub_180038D80(v9, a2, v8, v10);
  else
    v12 = v11(v9, a2, v8, v10);
  v6 = v12;
  if ( v12 < 0 )
    sub_1800E45D0(
      retaddr,
      469LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (unsigned int)v12);
  else
    v6 = 0;
  sub_1800CE624(&v17);
LABEL_12:
  sub_180008184(&v16);
  return v6;
}
