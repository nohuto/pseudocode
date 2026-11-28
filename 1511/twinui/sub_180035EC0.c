/*
 * XREFs of sub_180035EC0 @ 0x180035EC0
 * Callers:
 *     sub_1800359B0 @ 0x1800359B0 (sub_1800359B0.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 */

__int64 __fastcall sub_180035EC0(__int64 a1, char a2)
{
  __int64 v4; // rax

  sub_180008184((__int64 *)(a1 + 760));
  sub_180008184((__int64 *)(a1 + 752));
  sub_1800905C0(a1 + 744);
  sub_1800905C0(a1 + 736);
  sub_180008184((__int64 *)(a1 + 728));
  v4 = *(_QWORD *)(a1 + 720);
  if ( v4 )
    *(_QWORD *)(v4 + 16) = 0LL;
  sub_180007844((__int64 *)(a1 + 720));
  sub_18012DECC(a1 + 216);
  *(_DWORD *)(a1 + 212) = -1073741823;
  sub_180065CE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
