/*
 * XREFs of sub_180117548 @ 0x180117548
 * Callers:
 *     sub_180117510 @ 0x180117510 (sub_180117510.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

int __fastcall sub_180117548(__int64 a1)
{
  int result; // eax
  HWND v3; // rcx
  __int64 v4; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = off_18060C758;
  *(_QWORD *)(a1 + 8) = off_18060C740;
  *(_QWORD *)(a1 + 16) = off_18060C720;
  *(_QWORD *)(a1 + 40) = &off_18060C718;
  if ( !UnregisterHotKey(*(HWND *)(a1 + 56), 59) )
    sub_18022C430(retaddr, 47LL, "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp");
  if ( !UnregisterHotKey(*(HWND *)(a1 + 56), 60) )
    sub_18022C430(retaddr, 48LL, "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp");
  result = sub_180007844((__int64 *)(a1 + 64));
  v3 = *(HWND *)(a1 + 56);
  if ( v3 )
    result = DestroyWindow(v3);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 < 0 )
    return sub_18011ABA0(2 * v4);
  return result;
}
