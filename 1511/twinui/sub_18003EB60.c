/*
 * XREFs of sub_18003EB60 @ 0x18003EB60
 * Callers:
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 * Callees:
 *     sub_18003EC20 @ 0x18003EC20 (sub_18003EC20.c)
 *     sub_1800BF500 @ 0x1800BF500 (sub_1800BF500.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003EB60(__int64 a1, __int64 a2)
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
  v5 = sub_18003EC20(a1, a2);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0(retaddr, 430LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v5);
  sub_180141DD8(&v9);
  return v6;
}
