/*
 * XREFs of sub_1803E8240 @ 0x1803E8240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E8240(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 16), a2);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 181, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v3);
  return v4;
}
