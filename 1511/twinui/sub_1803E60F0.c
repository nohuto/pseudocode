/*
 * XREFs of sub_1803E60F0 @ 0x1803E60F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1803E60F0(__int64 a1, char a2)
{
  sub_1800CA7D0((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
