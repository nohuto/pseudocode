/*
 * XREFs of sub_18004993C @ 0x18004993C
 * Callers:
 *     sub_180049970 @ 0x180049970 (sub_180049970.c)
 *     sub_1800499B0 @ 0x1800499B0 (sub_1800499B0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004993C(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 176);
  if ( !v1 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 176));
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      retaddr,
      289LL,
      "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (unsigned int)v3);
  return v4;
}
