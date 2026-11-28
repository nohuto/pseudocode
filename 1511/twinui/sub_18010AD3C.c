/*
 * XREFs of sub_18010AD3C @ 0x18010AD3C
 * Callers:
 *     sub_18010AD90 @ 0x18010AD90 (sub_18010AD90.c)
 * Callees:
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010AD3C(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1801352B4(a1 + 96, 0LL);
  v3 = *(_QWORD *)(a1 + 136);
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 104LL))(v3, 0LL);
    if ( (int)result < 0 )
      return sub_180145174(
               retaddr,
               274LL,
               "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
               (unsigned int)result);
  }
  return result;
}
