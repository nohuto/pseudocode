/*
 * XREFs of sub_18008C300 @ 0x18008C300
 * Callers:
 *     sub_18012E0D0 @ 0x18012E0D0 (sub_18012E0D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18008C300(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 328));
  sub_180008184((__int64 *)(a1 + 320));
  sub_180008184((__int64 *)(a1 + 312));
  sub_180008184((__int64 *)(a1 + 304));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
