/*
 * XREFs of sub_1803E5110 @ 0x1803E5110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1803E5110(__int64 a1, char a2)
{
  sub_18001D258((__int64 *)(a1 + 64));
  *(_DWORD *)(a1 + 44) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
