/*
 * XREFs of sub_1800AE510 @ 0x1800AE510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AE510(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == 48 )
    v3 = 0LL;
  else
    v3 = a1 - 8;
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, __int64, __int64))(*(_QWORD *)a3 + 24LL))(
         a3,
         &stru_1805EF3B8,
         v3,
         a1 + 64);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 397LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v4);
  return v5;
}
