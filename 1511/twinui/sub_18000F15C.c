/*
 * XREFs of sub_18000F15C @ 0x18000F15C
 * Callers:
 *     sub_18000D300 @ 0x18000D300 (sub_18000D300.c)
 *     sub_1802911E0 @ 0x1802911E0 (sub_1802911E0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000F15C(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 48) != 2 )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 64LL))(*(_QWORD *)(a1 + 24));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 605LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v2);
  return v3;
}
