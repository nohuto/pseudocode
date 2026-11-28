/*
 * XREFs of sub_1801093A0 @ 0x1801093A0
 * Callers:
 *     sub_18009FD84 @ 0x18009FD84 (sub_18009FD84.c)
 *     sub_1800A0B24 @ 0x1800A0B24 (sub_1800A0B24.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AF80 @ 0x18010AF80 (sub_18010AF80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801093A0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(_QWORD); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( !v1 )
    return 0LL;
  v2 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL);
  v3 = v2 == sub_18010AF80 ? sub_18010AF80(*(_QWORD *)(a1 + 8)) : v2(*(_QWORD *)(a1 + 8));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    1219,
    (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    v3);
  return v4;
}
