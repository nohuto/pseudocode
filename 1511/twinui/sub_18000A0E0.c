/*
 * XREFs of sub_18000A0E0 @ 0x18000A0E0
 * Callers:
 *     sub_180009480 @ 0x180009480 (sub_180009480.c)
 * Callees:
 *     sub_18000A190 @ 0x18000A190 (sub_18000A190.c)
 *     sub_1800178B0 @ 0x1800178B0 (sub_1800178B0.c)
 *     sub_1800AB8F0 @ 0x1800AB8F0 (sub_1800AB8F0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000A0E0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(_QWORD, int *); // rdi
  int v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1800AB8F0();
  if ( (_BYTE)result )
  {
    v5 = *(_QWORD *)(a1 + 80);
    if ( !v5
      || ((v6 = *(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v5 + 24LL), (char *)v6 != (char *)sub_1800178B0)
        ? (result = v6(*(_QWORD *)(a1 + 80), &v9))
        : (result = sub_1800178B0(*(_QWORD *)(a1 + 80), &v9)),
          (int)result >= 0 && !v9) )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72), 3LL);
      if ( v7 < 0 )
        sub_180145174(retaddr, 601LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v7);
      return sub_18000A190(a1, a2);
    }
  }
  return result;
}
