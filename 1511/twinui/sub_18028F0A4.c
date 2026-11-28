/*
 * XREFs of sub_18028F0A4 @ 0x18028F0A4
 * Callers:
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

__int64 __fastcall sub_18028F0A4(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88), a1);
  v2 = v1;
  if ( v1 < 0 )
    sub_1801F40AC((int)retaddr, 698, (int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v1);
  return v2;
}
