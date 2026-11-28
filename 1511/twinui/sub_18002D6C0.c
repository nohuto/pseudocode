/*
 * XREFs of sub_18002D6C0 @ 0x18002D6C0
 * Callers:
 *     sub_18002E390 @ 0x18002E390 (sub_18002E390.c)
 * Callees:
 *     sub_18002E5E0 @ 0x18002E5E0 (sub_18002E5E0.c)
 *     sub_18002FEB0 @ 0x18002FEB0 (sub_18002FEB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18002D6C0(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 (__fastcall *v6)(__int64, __int64 *); // rsi
  int v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( !(unsigned __int8)sub_18002E5E0(a1, a2) )
  {
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL);
    if ( (char *)v6 == (char *)sub_18002FEB0 )
      v7 = sub_18002FEB0(a2, &v9);
    else
      v7 = v6(a2, &v9);
    if ( v7 < 0 )
    {
      sub_180145174(
        retaddr,
        30LL,
        "shell\\twinui\\multitaskingview\\lib\\SnapAssistViewAnimationCoordinatorBase.h",
        (unsigned int)v7);
    }
    else if ( v9 == *(_QWORD *)(a1 + 192) )
    {
      return v4;
    }
  }
  return 1;
}
