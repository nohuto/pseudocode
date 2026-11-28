/*
 * XREFs of sub_1803E56E0 @ 0x1803E56E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1803E52F0 @ 0x1803E52F0 (sub_1803E52F0.c)
 */

__int64 __fastcall sub_1803E56E0(__int64 a1, char a2)
{
  sub_1803E52F0((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
