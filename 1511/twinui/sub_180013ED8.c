/*
 * XREFs of sub_180013ED8 @ 0x180013ED8
 * Callers:
 *     sub_180014B18 @ 0x180014B18 (sub_180014B18.c)
 *     sub_180040AD0 @ 0x180040AD0 (sub_180040AD0.c)
 *     sub_180509190 @ 0x180509190 (sub_180509190.c)
 *     sub_18050A8D0 @ 0x18050A8D0 (sub_18050A8D0.c)
 *     sub_18050AE70 @ 0x18050AE70 (sub_18050AE70.c)
 * Callees:
 *     sub_180012330 @ 0x180012330 (sub_180012330.c)
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013ED8(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64); // rdi
  int v9; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v14; // [rsp+48h] [rbp+20h] BYREF

  v5 = sub_180013B84(a1, a2, a3, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 362LL;
  }
  else
  {
    if ( v14 )
      return 0LL;
    v7 = *(_QWORD *)(a1 + 32);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 232LL);
    v9 = v8 == sub_180012330 ? sub_180012330(v7, 0LL, a2) : v8(v7, 0LL, a2);
    v6 = v9;
    if ( v9 >= 0 )
      return 0LL;
    v11 = (unsigned int)v9;
    v12 = 367LL;
  }
  sub_1800E45D0(retaddr, v12, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", v11);
  return v6;
}
