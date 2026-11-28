/*
 * XREFs of sub_180029CD0 @ 0x180029CD0
 * Callers:
 *     sub_18004BB90 @ 0x18004BB90 (sub_18004BB90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180116350 @ 0x180116350 (sub_180116350.c)
 */

__int64 __fastcall sub_180029CD0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 120));
  sub_180008184((__int64 *)(a1 + 112));
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_180116350(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
