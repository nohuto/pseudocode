/*
 * XREFs of sub_1800AC3A0 @ 0x1800AC3A0
 * Callers:
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AFB0 @ 0x18010AFB0 (sub_18010AFB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AC3A0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(_QWORD); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 200);
  if ( !v1 )
    return 0LL;
  v2 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 56LL);
  v3 = v2 == sub_18010AFB0 ? sub_18010AFB0(*(_QWORD *)(a1 + 200)) : v2(*(_QWORD *)(a1 + 200));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 625LL, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v3);
  return v4;
}
