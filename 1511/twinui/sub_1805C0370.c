/*
 * XREFs of sub_1805C0370 @ 0x1805C0370
 * Callers:
 *     sub_1801710D0 @ 0x1801710D0 (sub_1801710D0.c)
 * Callees:
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C8D80 @ 0x1805C8D80 (sub_1805C8D80.c)
 */

__int64 __fastcall sub_1805C0370(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v6 = 0LL;
  v5 = 0LL;
  if ( (int)sub_1805C28A8(a1, a2, (unsigned int)&v5, (unsigned int)&v6, 0LL) >= 0 )
    return (unsigned int)sub_1805C8D80(v6, v5, a1 + 108);
  return v2;
}
