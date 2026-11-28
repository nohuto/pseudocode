/*
 * XREFs of sub_180047F6C @ 0x180047F6C
 * Callers:
 *     sub_180047F10 @ 0x180047F10 (sub_180047F10.c)
 *     sub_1800A1ABC @ 0x1800A1ABC (sub_1800A1ABC.c)
 *     sub_180134CE0 @ 0x180134CE0 (sub_180134CE0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180047F6C(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      96LL,
      "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
      (unsigned int)v5);
    return v6;
  }
  else
  {
    *(_DWORD *)(a1 + 4) = a3;
    return 0LL;
  }
}
