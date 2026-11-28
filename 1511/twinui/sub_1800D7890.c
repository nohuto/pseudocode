/*
 * XREFs of sub_1800D7890 @ 0x1800D7890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D7890(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 88;
  sub_1800FCF00(a1 + 88);
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6B28,
         &stru_1805F6B28,
         v2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    72LL,
    "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
    (unsigned int)v4);
  return v5;
}
