/*
 * XREFs of sub_1802505B8 @ 0x1802505B8
 * Callers:
 *     sub_18024F0EC @ 0x18024F0EC (sub_18024F0EC.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1802505B8(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), &v6);
  v4 = 0;
  if ( *(_BYTE *)(a1 + 80) )
    v4 = -2147467260;
  else
    sub_180008134((__int64 *)(a1 + 64), a2);
  sub_180133920(&v6);
  return v4;
}
