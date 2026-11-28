/*
 * XREFs of sub_18001A534 @ 0x18001A534
 * Callers:
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 * Callees:
 *     sub_18001B300 @ 0x18001B300 (sub_18001B300.c)
 *     sub_1800DA734 @ 0x1800DA734 (sub_1800DA734.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18001A534(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v6; // eax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v8[0] = 0LL;
  v8[1] = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD *))(v3 + 88))(a2, v8) < 0 )
    return 0;
  v6 = sub_1800DA734(a3, a2);
  return sub_18001B300(v6);
}
