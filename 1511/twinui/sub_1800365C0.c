/*
 * XREFs of sub_1800365C0 @ 0x1800365C0
 * Callers:
 *     sub_1800358A0 @ 0x1800358A0 (sub_1800358A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 */

__int64 __fastcall sub_1800365C0(__int64 a1, char a2)
{
  sub_1800C57DC(a1 + 776);
  sub_180008184((__int64 *)(a1 + 760));
  sub_18012DECC(a1 + 744);
  sub_180008184((__int64 *)(a1 + 736));
  sub_180008184((__int64 *)(a1 + 728));
  sub_180008184((__int64 *)(a1 + 720));
  sub_180008184((__int64 *)(a1 + 712));
  *(_DWORD *)(a1 + 212) = -1073741823;
  sub_180065CE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
