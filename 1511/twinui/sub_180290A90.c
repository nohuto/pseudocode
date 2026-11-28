/*
 * XREFs of sub_180290A90 @ 0x180290A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180290A90(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 296);
  if ( !v1 )
    return 0LL;
  if ( !*(_DWORD *)(a1 + 320) )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 64LL))(*(_QWORD *)(a1 + 296));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 969, (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v2);
  return v3;
}
