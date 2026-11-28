/*
 * XREFs of sub_18001C0B0 @ 0x18001C0B0
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 * Callees:
 *     sub_1801052B0 @ 0x1801052B0 (sub_1801052B0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18001C0B0(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64, int *); // rdi
  int v2; // eax
  char v3; // bl
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 32LL);
  if ( (char *)v1 == (char *)sub_1801052B0 )
    v2 = sub_1801052B0(a1, 4LL, &v6);
  else
    v2 = v1(a1, 4LL, &v6);
  v3 = 0;
  if ( v2 >= 0 )
    return v6 != 0;
  sub_180145174(retaddr, 561LL, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v2);
  return v3;
}
