/*
 * XREFs of sub_18038DCC0 @ 0x18038DCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18037F6B8 @ 0x18037F6B8 (sub_18037F6B8.c)
 */

__int64 __fastcall sub_18038DCC0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 224));
  sub_18037F6B8((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
