/*
 * XREFs of sub_1802A1CF0 @ 0x1802A1CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A1CF0(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( !v1 )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL))(*(_QWORD *)(a1 + 8));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 744, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v2);
  return v3;
}
