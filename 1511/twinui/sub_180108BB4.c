/*
 * XREFs of sub_180108BB4 @ 0x180108BB4
 * Callers:
 *     sub_1801089B0 @ 0x1801089B0 (sub_1801089B0.c)
 *     sub_180108A50 @ 0x180108A50 (sub_180108A50.c)
 *     sub_180109C50 @ 0x180109C50 (sub_180109C50.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180108BB4(__int64 a1, int a2)
{
  __int64 v2; // rsi
  unsigned int v3; // edi
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 128);
  if ( !v2 )
    return 0LL;
  v3 = 4;
  if ( a2 == 1 )
  {
    if ( *(_BYTE *)(a1 + 436) )
      v3 = 18;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 40LL))(*(_QWORD *)(a1 + 128), v3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    1355,
    (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    v4);
  return v5;
}
