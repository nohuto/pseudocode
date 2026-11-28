/*
 * XREFs of sub_180006F90 @ 0x180006F90
 * Callers:
 *     sub_180006E0C @ 0x180006E0C (sub_180006E0C.c)
 * Callees:
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180006F90(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 72LL);
  if ( v4 == sub_1801119B0 )
    v5 = sub_1801119B0(a2, a1, a1 + 24);
  else
    v5 = v4(a2, a1, a1 + 24);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 160LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v5);
    return v6;
  }
  else
  {
    sub_1800D14D8(a1 + 32, a2);
    return 0LL;
  }
}
