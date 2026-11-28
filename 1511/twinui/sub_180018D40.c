/*
 * XREFs of sub_180018D40 @ 0x180018D40
 * Callers:
 *     sub_18001850C @ 0x18001850C (sub_18001850C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180018D40(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !qword_18075FAE0 )
  {
    v4 = -2147019873;
    v6 = 467LL;
    v7 = 2147947423LL;
LABEL_6:
    sub_1800E45D0(retaddr, v6, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v7);
    return v4;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)qword_18075FAE0 + 72LL))(
         qword_18075FAE0,
         a2,
         a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = (unsigned int)v3;
    v6 = 468LL;
    goto LABEL_6;
  }
  return v4;
}
