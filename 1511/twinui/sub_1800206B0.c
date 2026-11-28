/*
 * XREFs of sub_1800206B0 @ 0x1800206B0
 * Callers:
 *     sub_180136870 @ 0x180136870 (sub_180136870.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1800206B0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 28) = -1073741823;
  sub_1800CA7D0(a1 + 16);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
