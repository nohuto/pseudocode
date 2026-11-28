/*
 * XREFs of sub_180047DA0 @ 0x180047DA0
 * Callers:
 *     sub_180110000 @ 0x180110000 (sub_180110000.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180047DA0(__int64 a1, __int64 a2)
{
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  sub_1800CA7D0(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, 4LL, &unk_1805F1430, &v6) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    if ( v4 < 0 )
      sub_1800E45D0(retaddr, 137LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v4);
  }
  return sub_1800CA7D0(&v6);
}
