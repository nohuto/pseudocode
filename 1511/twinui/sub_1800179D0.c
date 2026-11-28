/*
 * XREFs of sub_1800179D0 @ 0x1800179D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     sub_180016A14 @ 0x180016A14 (sub_180016A14.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_180048EA4 @ 0x180048EA4 (sub_180048EA4.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800179D0(__int64 a1, __int64 a2)
{
  char v4; // bp
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64); // rsi
  int v8; // eax
  __int64 v10; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  char v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned __int8)sub_1800D8850(a1 - 64) )
  {
    v13 = 0LL;
    sub_180008184(&v13);
    sub_180048EA4(a2, &v13);
    v4 = sub_180040F30(v13);
    v5 = sub_180016A14(a1 - 64, v13, v4, &v12);
    v6 = v5;
    if ( v5 < 0 )
    {
      v10 = 478LL;
    }
    else
    {
      v7 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 128) + 40LL);
      if ( v7 == sub_180013100 )
        v8 = sub_180013100(*(_QWORD *)(a1 + 128));
      else
        v8 = v7(*(_QWORD *)(a1 + 128));
      if ( v8 && !v4 )
        *(_BYTE *)(a1 + 123) = 1;
      if ( v12 || (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2), v6 = v5, v5 >= 0) )
      {
        v6 = 0;
LABEL_9:
        sub_180008184(&v13);
        return v6;
      }
      v10 = 492LL;
    }
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v5);
    goto LABEL_9;
  }
  return 2147947423LL;
}
