/*
 * XREFs of sub_180047A50 @ 0x180047A50
 * Callers:
 *     sub_180009640 @ 0x180009640 (sub_180009640.c)
 *     sub_18010BA10 @ 0x18010BA10 (sub_18010BA10.c)
 *     sub_1802982B0 @ 0x1802982B0 (sub_1802982B0.c)
 *     sub_180298B90 @ 0x180298B90 (sub_180298B90.c)
 * Callees:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180047A50(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 176) != 2 )
    return 0LL;
  if ( !*(_QWORD *)(a1 + 152) || !*(_QWORD *)(a1 + 160) || (v3 = sub_1800A2074(a1 + 128, 0LL), v4 = v3, v3 >= 0) )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 468) - 1) <= 1 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 352) + 128LL))(*(_QWORD *)(a1 + 352));
      if ( v5 < 0 )
      {
        v6 = 335LL;
        goto LABEL_12;
      }
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 344) + 24LL))(
             *(_QWORD *)(a1 + 344),
             0xFFFFLL);
      if ( v5 < 0 )
      {
        v6 = 339LL;
LABEL_12:
        sub_180145174(
          retaddr,
          v6,
          "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          (unsigned int)v5);
      }
    }
    return 0LL;
  }
  sub_1800E45D0(
    retaddr,
    330LL,
    "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (unsigned int)v3);
  return v4;
}
