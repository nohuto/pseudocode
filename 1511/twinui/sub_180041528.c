/*
 * XREFs of sub_180041528 @ 0x180041528
 * Callers:
 *     sub_1800415B0 @ 0x1800415B0 (sub_1800415B0.c)
 *     sub_1803C6EF0 @ 0x1803C6EF0 (sub_1803C6EF0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180041528(__int64 a1)
{
  int v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 40) + 56LL))(*(_QWORD *)(a1 + 40), &v4);
  if ( v1 < 0 )
    sub_180145174(retaddr, 239LL, "shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", (unsigned int)v1);
  return v4 != 0;
}
