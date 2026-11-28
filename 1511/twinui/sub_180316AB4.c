/*
 * XREFs of sub_180316AB4 @ 0x180316AB4
 * Callers:
 *     sub_18030C660 @ 0x18030C660 (sub_18030C660.c)
 *     sub_18030C790 @ 0x18030C790 (sub_18030C790.c)
 *     sub_18030C870 @ 0x18030C870 (sub_18030C870.c)
 *     sub_18030E780 @ 0x18030E780 (sub_18030E780.c)
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 *     sub_18030F540 @ 0x18030F540 (sub_18030F540.c)
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 *     sub_180312280 @ 0x180312280 (sub_180312280.c)
 *     sub_180312CD0 @ 0x180312CD0 (sub_180312CD0.c)
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 *     sub_18031A368 @ 0x18031A368 (sub_18031A368.c)
 *     sub_18031A540 @ 0x18031A540 (sub_18031A540.c)
 *     sub_18031B784 @ 0x18031B784 (sub_18031B784.c)
 *     sub_18031BCB8 @ 0x18031BCB8 (sub_18031BCB8.c)
 *     sub_18031BEA8 @ 0x18031BEA8 (sub_18031BEA8.c)
 *     sub_18031C854 @ 0x18031C854 (sub_18031C854.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031D9C8 @ 0x18031D9C8 (sub_18031D9C8.c)
 *     sub_18031E818 @ 0x18031E818 (sub_18031E818.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_18031EBF4 @ 0x18031EBF4 (sub_18031EBF4.c)
 */

LRESULT __fastcall sub_180316AB4(__int64 a1)
{
  __int64 v2; // rdx
  LRESULT result; // rax

  sub_1803163BC(a1, 0LL, 4, 0);
  LOBYTE(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8);
  result = sub_18031EBF4(a1, v2, 0LL, 0LL);
  if ( *(_BYTE *)(a1 + 1372) )
    return SendMessageW(*(HWND *)(a1 + 1008), 0x1Fu, 0LL, 0LL);
  return result;
}
