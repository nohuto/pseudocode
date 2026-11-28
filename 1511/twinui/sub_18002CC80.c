/*
 * XREFs of sub_18002CC80 @ 0x18002CC80
 * Callers:
 *     sub_18002D750 @ 0x18002D750 (sub_18002D750.c)
 *     sub_18002D900 @ 0x18002D900 (sub_18002D900.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18002CC80(__int64 a1, tagRECT *a2)
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0uLL;
  if ( GetWindowRect(*(HWND *)(a1 + 40), a2) )
    return 0LL;
  else
    return sub_180047FCC(retaddr, 489LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp");
}
