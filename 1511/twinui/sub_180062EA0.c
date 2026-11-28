/*
 * XREFs of sub_180062EA0 @ 0x180062EA0
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180062EA0(__int64 a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(*(HWND *)(a1 + 40)) )
    return 0LL;
  sub_1800E45D0(retaddr, 495LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", 2147942405LL);
  return 2147942405LL;
}
