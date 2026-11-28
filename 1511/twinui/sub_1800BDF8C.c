/*
 * XREFs of sub_1800BDF8C @ 0x1800BDF8C
 * Callers:
 *     sub_180141EA4 @ 0x180141EA4 (sub_180141EA4.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800BD720 @ 0x1800BD720 (sub_1800BD720.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180124E40 @ 0x180124E40 (sub_180124E40.c)
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 *     sub_1801262E8 @ 0x1801262E8 (sub_1801262E8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BDF8C(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rbx
  _QWORD *v11; // rbp
  __int64 (__fastcall *v12)(__int64, _QWORD *, int, __int64, _QWORD *); // rdi
  int v13; // eax
  unsigned int v14; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  sub_1801262E8(a1 + 6);
  sub_1801261D0(a1 + 8, a3);
  sub_1800CE5C0(a1 + 9, a4);
  sub_1800D16C4(a1 + 10);
  sub_180124E40(a1 + 11, a6);
  sub_1800B55AC(a1 + 12, a7);
  v10 = a1[6];
  v11 = a1 + 13;
  sub_1800FC0EC(v11);
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD *, int, __int64, _QWORD *))(*(_QWORD *)v10 + 72LL);
  if ( v12 == sub_1800BD720 )
    v13 = sub_1800BD720(v10, 0LL, 5, (__int64)dword_1805F7B08, v11);
  else
    v13 = v12(v10, 0LL, 5, (__int64)dword_1805F7B08, v11);
  v14 = v13;
  if ( v13 < 0 )
    sub_1800E45D0(retaddr, 501LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v13);
  return v14;
}
