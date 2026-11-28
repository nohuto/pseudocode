/*
 * XREFs of sub_1801089B0 @ 0x1801089B0
 * Callers:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 * Callees:
 *     sub_180108BB4 @ 0x180108BB4 (sub_180108BB4.c)
 *     sub_18011E0B0 @ 0x18011E0B0 (sub_18011E0B0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801089B0(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18011E0B0(a1 + 272, *(_QWORD *)(a2 + 32), 536870954LL);
  if ( v3 < 0 )
    sub_180145174(
      retaddr,
      1370LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v3);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 48LL))(*(_QWORD *)(a1 + 40), 0LL);
  if ( v4 < 0 )
    sub_180145174(
      retaddr,
      1371LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v4);
  v5 = sub_180108BB4(a1 - 88, 2LL);
  if ( v5 < 0 )
    sub_180145174(
      retaddr,
      1372LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v5);
  return 0LL;
}
