/*
 * XREFs of sub_1803EDE40 @ 0x1803EDE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803F4B18 @ 0x1803F4B18 (sub_1803F4B18.c)
 */

__int64 __fastcall sub_1803EDE40(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1803F4B18(a1 - 264);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 57, (int)"shell\\twinui\\multitaskingview\\lib\\VirtualDesktopItemElement.h", v1);
  return v2;
}
