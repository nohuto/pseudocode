/*
 * XREFs of sub_1802D2AD0 @ 0x1802D2AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_1802D2AD0(__int64 a1, char a2)
{
  sub_1800C57DC(a1 + 40);
  sub_180008184((__int64 *)(a1 + 32));
  sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
