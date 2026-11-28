/*
 * XREFs of sub_18059F9A0 @ 0x18059F9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

int __fastcall sub_18059F9A0(__int64 a1)
{
  int result; // eax
  __int64 v2; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = PostMessageW(*(HWND *)(a1 - 8), 0x401u, 0LL, 0LL);
  if ( !result )
    return sub_18022C430((int)retaddr, 91, (int)"shell\\twinui\\experiencemanagers\\lib\\modalwindowhelpers.cpp", v2);
  return result;
}
