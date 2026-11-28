/*
 * XREFs of sub_180041C10 @ 0x180041C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041C10(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 120LL))(
         *(_QWORD *)(a1 + 40),
         a2 != 0 ? 4 : 1);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(
      retaddr,
      644LL,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (unsigned int)v2);
  return v3;
}
