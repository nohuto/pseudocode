/*
 * XREFs of sub_180250558 @ 0x180250558
 * Callers:
 *     sub_18024F1E4 @ 0x18024F1E4 (sub_18024F1E4.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_180250558(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), &v6);
  v4 = 0;
  if ( *(_BYTE *)(a1 + 80) )
    v4 = -2147467260;
  else
    sub_180008134((__int64 *)(a1 + 72), a2);
  sub_180133920(&v6);
  return v4;
}
