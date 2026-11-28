/*
 * XREFs of sub_1803D8D20 @ 0x1803D8D20
 * Callers:
 *     sub_1803DAA90 @ 0x1803DAA90 (sub_1803DAA90.c)
 *     sub_1803DB6C0 @ 0x1803DB6C0 (sub_1803DB6C0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

__int64 __fastcall sub_1803D8D20(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1803D8D5C(a1 + 8, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 4780, (int)"internal\\sdk\\inc\\wil\\result.h", v2);
  return v3;
}
