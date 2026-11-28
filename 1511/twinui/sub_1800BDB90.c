/*
 * XREFs of sub_1800BDB90 @ 0x1800BDB90
 * Callers:
 *     sub_1800BDBE0 @ 0x1800BDBE0 (sub_1800BDBE0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800BDB90(__int64 a1, __int64 a2)
{
  int v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 312LL))(a2, &v5);
  if ( v2 < 0 )
  {
    sub_180145174(
      retaddr,
      118LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (unsigned int)v2);
    return 1;
  }
  return !v5;
}
