/*
 * XREFs of sub_1800104A0 @ 0x1800104A0
 * Callers:
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 * Callees:
 *     sub_18000E750 @ 0x18000E750 (sub_18000E750.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800104A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rdi
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 80LL) + 72LL);
  if ( v3 == sub_18000E750 )
    v4 = sub_18000E750(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL), a2, a3);
  else
    v4 = ((__int64 (__fastcall *)(_QWORD))v3)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL));
  if ( v4 < 0 )
    sub_180145174(retaddr, 701LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v4);
  return 0LL;
}
