/*
 * XREFs of sub_1800110A0 @ 0x1800110A0
 * Callers:
 *     sub_18016DE90 @ 0x18016DE90 (sub_18016DE90.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800110A0(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(retaddr, 167LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v2);
  return v3;
}
