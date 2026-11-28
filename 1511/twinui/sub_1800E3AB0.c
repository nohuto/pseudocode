/*
 * XREFs of sub_1800E3AB0 @ 0x1800E3AB0
 * Callers:
 *     sub_18013FB7C @ 0x18013FB7C (sub_18013FB7C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E3AB0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64, __int64); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 8LL * a2 + 16);
  v5 = (**v4)(v4, a3, a4);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0(
      retaddr,
      48LL,
      "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
      (unsigned int)v5);
  return v6;
}
