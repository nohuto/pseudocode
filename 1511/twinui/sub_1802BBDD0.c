/*
 * XREFs of sub_1802BBDD0 @ 0x1802BBDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 */

__int64 __fastcall sub_1802BBDD0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 56));
  sub_18012DECC((volatile signed __int32 **)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  sub_1800CA7D0((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
