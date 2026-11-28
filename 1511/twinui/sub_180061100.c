/*
 * XREFs of sub_180061100 @ 0x180061100
 * Callers:
 *     sub_180005674 @ 0x180005674 (sub_180005674.c)
 *     sub_180029180 @ 0x180029180 (sub_180029180.c)
 *     sub_180114990 @ 0x180114990 (sub_180114990.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180060570 @ 0x180060570 (sub_180060570.c)
 *     sub_180060D10 @ 0x180060D10 (sub_180060D10.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_18012E088 @ 0x18012E088 (sub_18012E088.c)
 *     sub_18014117C @ 0x18014117C (sub_18014117C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180061100(__int64 a1)
{
  __int64 v1; // r15
  __int64 *v3; // r14
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64); // rsi
  __int64 (__fastcall *v6)(__int64); // rsi
  HWND v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-40h] BYREF

  v1 = a1 + 2464;
  v11 = *(_QWORD *)(a1 + 2464);
  sub_180007414(&v11);
  sub_180088B08(v12, &v11, &xmmword_1805EE448, 0LL);
  sub_180127748(&v11);
  v3 = (__int64 *)(a1 + 2504);
  v4 = *(_QWORD *)(a1 + 2504);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 232LL);
    if ( v5 == sub_180060570 )
      sub_180060570(*(_QWORD *)(a1 + 2504));
    else
      v5(*(_QWORD *)(a1 + 2504));
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v3 + 80LL);
    if ( v6 == sub_180060D10 )
      sub_180060D10(*v3);
    else
      v6(*v3);
  }
  sub_180008184((__int64 *)(a1 + 2440));
  sub_1800FD908(a1 + 2448);
  sub_1800905C0(a1 + 2504);
  sub_1800F9590(a1 + 2424);
  sub_1800F9590(a1 + 2432);
  sub_180008184((__int64 *)(a1 + 2456));
  sub_18012DECC(v1);
  sub_18012E088(a1 + 2472);
  sub_180115B30(a1 + 2480);
  sub_18014117C(a1 + 2488);
  v7 = *(HWND *)(a1 + 40);
  if ( v7 )
  {
    RemovePropW(v7, L"NonRudeHWND");
    DestroyWindow(*(HWND *)(a1 + 40));
  }
  v8 = *(_DWORD **)(sub_18010F8F8() + 8);
  if ( *v8 > 5u && (unsigned __int8)sub_18010E4F4(v8, 0x200000000000LL) )
    sub_1800AEDB0(v9, &unk_18064DAE8, 0LL, 0LL, 2, v13);
  return sub_180088A04(v12);
}
