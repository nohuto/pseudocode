/*
 * XREFs of sub_180125AC0 @ 0x180125AC0
 * Callers:
 *     sub_180124F40 @ 0x180124F40 (sub_180124F40.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800FC184 @ 0x1800FC184 (sub_1800FC184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180125AC0(__int64 a1, volatile signed __int32 *a2)
{
  __int64 v3; // rsi
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 88) == 1 )
  {
    sub_1800FC184((volatile signed __int32 **)(a1 + 72), a2);
    v3 = *(_QWORD *)(a1 + 48);
    sub_1800B27BC((volatile signed __int32 **)(a1 + 80));
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 240LL))(v3, a1 + 80);
    if ( v4 < 0 )
      sub_180145174(
        retaddr,
        63LL,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        (unsigned int)v4);
  }
}
