/*
 * XREFs of sub_1803FAD30 @ 0x1803FAD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 */

__int64 __fastcall sub_1803FAD30(__int64 a1, char a2)
{
  sub_18012BE0C((volatile signed __int32 **)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
