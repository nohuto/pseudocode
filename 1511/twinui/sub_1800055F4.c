/*
 * XREFs of sub_1800055F4 @ 0x1800055F4
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 * Callees:
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800055F4(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(_QWORD); // rbp
  int v4; // eax
  unsigned int v5; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 264);
  v2 = v1 + 32LL * *(_QWORD *)(a1 + 272);
  while ( 1 )
  {
    if ( v1 == v2 )
      return 0LL;
    v3 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 8) + 56LL);
    v4 = v3 == sub_180063A50 ? sub_180063A50(*(_QWORD *)(v1 + 8)) : v3(*(_QWORD *)(v1 + 8));
    v5 = v4;
    if ( v4 < 0 )
      break;
    v1 += 32LL;
  }
  sub_1800E45D0(retaddr, 910LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v4);
  return v5;
}
