/*
 * XREFs of sub_1803FD510 @ 0x1803FD510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803FD510(_QWORD *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64); // r8
  __int64 (__fastcall *v5)(_QWORD, _QWORD, _QWORD, _QWORD); // r9
  __int64 *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = (volatile signed __int32 *)a1[29];
  sub_180007414(&v7);
  sub_180088B08((__int64 *)v6, (__int64 *)&v7, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v7);
  sub_1800674B0(a1, a2, v4, v5);
  (*(void (__fastcall **)(_QWORD *, __int64))(a1[26] + 48LL))(a1 + 26, a2);
  sub_180088A04(v6);
}
