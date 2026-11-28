/*
 * XREFs of sub_1805C15D0 @ 0x1805C15D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 */

__int64 __fastcall sub_1805C15D0(int a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  v2 = 1;
  if ( (int)sub_1805C28A8(a1, a2, (unsigned int)&v4, 0, 0LL) >= 0 )
    return *(unsigned int *)(v4 + 44);
  return v2;
}
