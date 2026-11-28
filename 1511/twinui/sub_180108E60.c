/*
 * XREFs of sub_180108E60 @ 0x180108E60
 * Callers:
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AFB0 @ 0x18010AFB0 (sub_18010AFB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180108E60(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(_QWORD); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( !v1 )
    return 0LL;
  v2 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 56LL);
  v3 = v2 == sub_18010AFB0 ? sub_18010AFB0(*(_QWORD *)(a1 + 8)) : v2(*(_QWORD *)(a1 + 8));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    1229,
    (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    v3);
  return v4;
}
