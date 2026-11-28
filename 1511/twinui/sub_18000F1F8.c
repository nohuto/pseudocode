/*
 * XREFs of sub_18000F1F8 @ 0x18000F1F8
 * Callers:
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 * Callees:
 *     sub_18000CB50 @ 0x18000CB50 (sub_18000CB50.c)
 *     sub_18000F2B0 @ 0x18000F2B0 (sub_18000F2B0.c)
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000F1F8(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64); // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 168) = 1;
  sub_18009FB40(a1, 0LL);
  sub_18009FB40(a1, 1LL);
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  v10 = a1;
  sub_1800CEB98(&v7, &v10);
  v2 = *(_QWORD *)(a1 + 88);
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 8LL);
  if ( v3 == sub_18000CB50 )
    v4 = sub_18000CB50(v2, a1);
  else
    v4 = v3(*(_QWORD *)(a1 + 88), a1);
  v5 = v4;
  if ( v4 < 0 )
    sub_1801F40AC(retaddr, 693LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v4);
  if ( v8 )
  {
    v8 = 0;
    sub_18000F2B0(v7);
  }
  return v5;
}
