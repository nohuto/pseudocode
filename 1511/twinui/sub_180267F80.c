/*
 * XREFs of sub_180267F80 @ 0x180267F80
 * Callers:
 *     sub_18015ECE0 @ 0x18015ECE0 (sub_18015ECE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_180267B5C @ 0x180267B5C (sub_180267B5C.c)
 */

__int64 __fastcall sub_180267F80(__int64 a1, char a2)
{
  WindowsDeleteString(*(HSTRING *)(a1 + 160));
  *(_QWORD *)(a1 + 160) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 152));
  *(_QWORD *)(a1 + 152) = 0LL;
  sub_180008184((__int64 *)(a1 + 144));
  sub_180267B5C((_QWORD *)(a1 + 16));
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
