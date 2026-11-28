/*
 * XREFs of sub_18001CCB0 @ 0x18001CCB0
 * Callers:
 *     sub_18001CA88 @ 0x18001CA88 (sub_18001CA88.c)
 * Callees:
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001CCB0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1, a1 + 24);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      14LL,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      (unsigned int)v4);
    return v5;
  }
  else
  {
    sub_1800D14D8(a1 + 32, a2);
    return 0LL;
  }
}
