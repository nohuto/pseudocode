/*
 * XREFs of sub_1803E8200 @ 0x1803E8200
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803E8200(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1800075D0((_RTL_CRITICAL_SECTION *)(a1 - 160));
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 708, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v1);
  return v2;
}
