/*
 * XREFs of sub_180017940 @ 0x180017940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043F98 @ 0x180043F98 (sub_180043F98.c)
 *     sub_1800484A0 @ 0x1800484A0 (sub_1800484A0.c)
 *     sub_1800DF3E0 @ 0x1800DF3E0 (sub_1800DF3E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180017940(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, __int64, _QWORD *); // rdi
  int v9; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, __int64, _QWORD *); // [rsp+58h] [rbp+20h] BYREF

  v14 = a2;
  *a4 = 0LL;
  v15 = 0LL;
  v6 = sub_180043F98(&v15, &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 438LL;
LABEL_10:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v11);
    goto LABEL_6;
  }
  v8 = **v15;
  if ( (char *)v8 == (char *)sub_1800DF3E0 )
    v9 = sub_1800DF3E0(v15, a3, a4);
  else
    v9 = v8(v15, a3, a4);
  v7 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 439LL;
    goto LABEL_10;
  }
  v7 = 0;
LABEL_6:
  sub_1800484A0(&v15);
  return v7;
}
