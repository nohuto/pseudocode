/*
 * XREFs of sub_1800BE650 @ 0x1800BE650
 * Callers:
 *     sub_1800FB624 @ 0x1800FB624 (sub_1800FB624.c)
 * Callees:
 *     sub_1800BE5E0 @ 0x1800BE5E0 (sub_1800BE5E0.c)
 *     sub_1800BF500 @ 0x1800BF500 (sub_1800BF500.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BE650(__int64 a1, void **a2)
{
  void (__fastcall *v4)(_QWORD, char *); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 96) + 24LL);
  if ( (char *)v4 == (char *)sub_1800BF500 )
    sub_1800BF500(*(_QWORD *)(a1 + 96), &v9);
  else
    v4(*(_QWORD *)(a1 + 96), &v9);
  v5 = sub_1800BE5E0(a1, a2);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0(retaddr, 185LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v5);
  sub_180141DD8(&v9);
  return v6;
}
