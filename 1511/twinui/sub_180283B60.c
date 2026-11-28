/*
 * XREFs of sub_180283B60 @ 0x180283B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180283B60(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _RTL_CRITICAL_SECTION *v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 == 64 )
    v3 = 0LL;
  else
    v3 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v7 = v3;
  v8 = sub_1801142CC(v3, a2);
  if ( *(_BYTE *)(a1 + 88)
    && (v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72)), v5 = v4, v4 < 0) )
  {
    sub_1800E45D0(
      (int)retaddr,
      123,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v4);
  }
  else
  {
    v5 = 0;
  }
  sub_1801132E8((__int64)&v7);
  return v5;
}
