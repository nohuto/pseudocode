/*
 * XREFs of sub_1800D7BF8 @ 0x1800D7BF8
 * Callers:
 *     sub_1800D7C60 @ 0x1800D7C60 (sub_1800D7C60.c)
 *     sub_1802BABB0 @ 0x1802BABB0 (sub_1802BABB0.c)
 * Callees:
 *     sub_1801052B0 @ 0x1801052B0 (sub_1801052B0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800D7BF8(__int64 a1)
{
  __int64 (__fastcall *v1)(_QWORD, __int64, int *); // rdi
  int v2; // eax
  char v3; // bl
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 136) + 32LL);
  if ( (char *)v1 == (char *)sub_1801052B0 )
    v2 = sub_1801052B0(*(_QWORD *)(a1 + 136), 5LL, &v6);
  else
    v2 = v1(*(_QWORD *)(a1 + 136), 5LL, &v6);
  v3 = 0;
  if ( v2 >= 0 )
    return v6 != 0;
  sub_180145174(retaddr, 739LL, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", (unsigned int)v2);
  return v3;
}
