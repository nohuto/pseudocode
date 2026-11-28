/*
 * XREFs of sub_180015564 @ 0x180015564
 * Callers:
 *     sub_180015934 @ 0x180015934 (sub_180015934.c)
 *     sub_1800178B0 @ 0x1800178B0 (sub_1800178B0.c)
 * Callees:
 *     sub_1800C1EA0 @ 0x1800C1EA0 (sub_1800C1EA0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180015564(__int64 a1)
{
  __int64 (__fastcall *v1)(_QWORD, int *); // rdi
  int v2; // eax
  char v3; // bl
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 352) + 56LL);
  if ( (char *)v1 == (char *)sub_1800C1EA0 )
    v2 = sub_1800C1EA0(*(_QWORD *)(a1 + 352), &v6);
  else
    v2 = v1(*(_QWORD *)(a1 + 352), &v6);
  v3 = 0;
  if ( v2 >= 0 )
    return v6 != 0;
  sub_180145174(retaddr, 2482LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v2);
  return v3;
}
