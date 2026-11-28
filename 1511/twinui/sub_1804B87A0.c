/*
 * XREFs of sub_1804B87A0 @ 0x1804B87A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1804B8738 @ 0x1804B8738 (sub_1804B8738.c)
 */

__int64 __fastcall sub_1804B87A0(__int64 a1, char a2)
{
  sub_1804B8738(a1 + 168);
  sub_1804B8738(a1 + 48);
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 24));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
