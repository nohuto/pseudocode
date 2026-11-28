/*
 * XREFs of sub_18004EE70 @ 0x18004EE70
 * Callers:
 *     sub_1800B9E00 @ 0x1800B9E00 (sub_1800B9E00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18004EE70(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 24));
  sub_180008184((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
