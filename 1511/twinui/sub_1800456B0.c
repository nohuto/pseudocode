/*
 * XREFs of sub_1800456B0 @ 0x1800456B0
 * Callers:
 *     sub_18004572C @ 0x18004572C (sub_18004572C.c)
 *     sub_1801094C0 @ 0x1801094C0 (sub_1801094C0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800456B0(__int64 a1)
{
  HWND v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (HWND)sub_18011E1C8(*(_QWORD *)(a1 + 136));
  if ( !*(_QWORD *)(a1 + 136) )
    return 0LL;
  if ( !*(_QWORD *)(a1 + 496) )
    return 0LL;
  if ( GetForegroundWindow() != v2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 496) + 24LL))(*(_QWORD *)(a1 + 496), 7LL);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    734LL,
    "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (unsigned int)v3);
  return v4;
}
