/*
 * XREFs of sub_1803E64A0 @ 0x1803E64A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 */

__int64 __fastcall sub_1803E64A0(__int64 a1, char a2)
{
  sub_1800FCF00((volatile signed __int32 **)(a1 + 64));
  sub_1800CA7D0((__int64 *)(a1 + 56));
  sub_1800CA7D0((__int64 *)(a1 + 48));
  sub_1800CA7D0((__int64 *)(a1 + 40));
  sub_1800CA7D0((__int64 *)(a1 + 32));
  sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
