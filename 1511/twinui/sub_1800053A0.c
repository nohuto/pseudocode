/*
 * XREFs of sub_1800053A0 @ 0x1800053A0
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 * Callees:
 *     sub_180027550 @ 0x180027550 (sub_180027550.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800053A0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v2)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rsi
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 1544) )
    return 0LL;
  v1 = *(_QWORD *)(a1 + 1536);
  v2 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v1 + 24LL);
  v3 = v2 == sub_180027550 ? sub_180027550(v1, 4, 1, (int)a1 + 168, a1 + 1544) : v2(v1, 4LL, 1LL, a1 + 168, a1 + 1544);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 1071LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v3);
  return v4;
}
