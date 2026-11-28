/*
 * XREFs of sub_180205768 @ 0x180205768
 * Callers:
 *     sub_1800B6E74 @ 0x1800B6E74 (sub_1800B6E74.c)
 *     sub_180203F90 @ 0x180203F90 (sub_180203F90.c)
 * Callees:
 *     sub_1800B503C @ 0x1800B503C (sub_1800B503C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180205440 @ 0x180205440 (sub_180205440.c)
 */

__int64 __fastcall sub_180205768(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, _DWORD *, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v7 = a1;
  *a4 = 0LL;
  v9 = 0LL;
  sub_1800B503C((__int64 *)&v9);
  v5 = sub_180205440((__int64 *)&v9, &v7, &v8);
  if ( v5 >= 0 )
    v5 = (**v9)(v9, &dword_1805F0330, a4);
  sub_1800B503C((__int64 *)&v9);
  return (unsigned int)v5;
}
