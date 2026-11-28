/*
 * XREFs of sub_1802FB70C @ 0x1802FB70C
 * Callers:
 *     sub_180042450 @ 0x180042450 (sub_180042450.c)
 *     sub_18020C760 @ 0x18020C760 (sub_18020C760.c)
 *     sub_1802D4140 @ 0x1802D4140 (sub_1802D4140.c)
 *     sub_1802D4200 @ 0x1802D4200 (sub_1802D4200.c)
 *     sub_1802F80BC @ 0x1802F80BC (sub_1802F80BC.c)
 *     sub_1802F831C @ 0x1802F831C (sub_1802F831C.c)
 *     sub_1802F850C @ 0x1802F850C (sub_1802F850C.c)
 *     sub_1802F87B4 @ 0x1802F87B4 (sub_1802F87B4.c)
 *     sub_1802F899C @ 0x1802F899C (sub_1802F899C.c)
 *     sub_1802F8B6C @ 0x1802F8B6C (sub_1802F8B6C.c)
 *     sub_1802FB94C @ 0x1802FB94C (sub_1802FB94C.c)
 *     sub_1802FBBB4 @ 0x1802FBBB4 (sub_1802FBBB4.c)
 *     sub_180324220 @ 0x180324220 (sub_180324220.c)
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 *     sub_180333BEC @ 0x180333BEC (sub_180333BEC.c)
 *     sub_180335CB0 @ 0x180335CB0 (sub_180335CB0.c)
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 *     sub_1803AEA54 @ 0x1803AEA54 (sub_1803AEA54.c)
 *     sub_1803BE854 @ 0x1803BE854 (sub_1803BE854.c)
 *     sub_1803BF378 @ 0x1803BF378 (sub_1803BF378.c)
 *     sub_18046B7A0 @ 0x18046B7A0 (sub_18046B7A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1802FB70C(__int64 *a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
