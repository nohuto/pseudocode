/*
 * XREFs of sub_180046640 @ 0x180046640
 * Callers:
 *     sub_1800465D0 @ 0x1800465D0 (sub_1800465D0.c)
 * Callees:
 *     sub_1800466F4 @ 0x1800466F4 (sub_1800466F4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180046640(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1800466F4(a1 + 216);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(retaddr, 191LL, "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", (unsigned int)v1);
  return v2;
}
