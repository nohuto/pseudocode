/*
 * XREFs of sub_1800D8AE0 @ 0x1800D8AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B4A0 @ 0x18001B4A0 (sub_18001B4A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D8AE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, __int64); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 32) != 1 || *(_DWORD *)(a1 + 36) != 1 )
    return 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 104) + 32LL);
  v5 = v4 == sub_18001B4A0 ? sub_18001B4A0(*(_QWORD *)(a1 + 104), a3) : v4(*(_QWORD *)(a1 + 104), a3);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 1121LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v5);
  return v6;
}
