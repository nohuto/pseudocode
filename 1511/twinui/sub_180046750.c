/*
 * XREFs of sub_180046750 @ 0x180046750
 * Callers:
 *     sub_1800466F4 @ 0x1800466F4 (sub_1800466F4.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180046750(__int64 a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(*(HWND *)(a1 + 24)) )
    return 0LL;
  sub_1800E45D0(retaddr, 47LL, "shell\\twinui\\multitaskingview\\lib\\foregroundstagingwindow.cpp", 2147942405LL);
  return 2147942405LL;
}
