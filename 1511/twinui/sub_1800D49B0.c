/*
 * XREFs of sub_1800D49B0 @ 0x1800D49B0
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     sub_1800D7180 @ 0x1800D7180 (sub_1800D7180.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D49B0(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rsi
  __int64 *v5; // rbx
  __int64 v6; // rsi
  __int64 *v7; // rbp
  __int64 (__fastcall *v8)(__int64, __int64 *, __int64 *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  sub_1800D14D8(a1 + 3, *a2);
  sub_1800B55AC(a1 + 4, a2[1]);
  sub_1800B55AC(a1 + 5, a2[2]);
  sub_1800D14D8(a1 + 6, a2[3]);
  sub_1800D14D8(a1 + 7, a2[4]);
  sub_1800B55AC(a1 + 8, a2[5]);
  sub_1800B55AC(a1 + 9, a2[6]);
  sub_1800D16C4(a1 + 10, a2[7]);
  v4 = a2[8];
  if ( a1[11] != v4 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(a2[8]);
    v13 = a1[11];
    a1[11] = v4;
    sub_1800CE624(&v13);
  }
  sub_1800D14D8(a1 + 12, a2[9]);
  if ( a1 == (__int64 *)8 )
    v5 = 0LL;
  else
    v5 = a1 + 2;
  v6 = a1[11];
  v7 = a1 + 13;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v6 + 24LL);
  if ( (char *)v8 == (char *)sub_1800D7180 )
    v9 = sub_1800D7180(v6, v5, v7);
  else
    v9 = v8(v6, v5, v7);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 89LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v9);
  return v10;
}
