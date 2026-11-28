/*
 * XREFs of sub_180511FD0 @ 0x180511FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180511ED4 @ 0x180511ED4 (sub_180511ED4.c)
 */

__int64 __fastcall sub_180511FD0(__int64 a1, char a2)
{
  sub_180511ED4((_QWORD *)(a1 + 144));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
