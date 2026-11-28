/*
 * XREFs of sub_1800104F0 @ 0x1800104F0
 * Callers:
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 * Callees:
 *     sub_18000E710 @ 0x18000E710 (sub_18000E710.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800104F0(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // rdi
  int v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 80LL) + 80LL);
  if ( v1 == sub_18000E710 )
    v2 = sub_18000E710(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL));
  else
    v2 = v1(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL));
  if ( v2 < 0 )
    sub_180145174(retaddr, 709LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v2);
  return 0LL;
}
