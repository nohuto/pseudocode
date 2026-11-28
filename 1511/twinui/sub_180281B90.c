/*
 * XREFs of sub_180281B90 @ 0x180281B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_180281B90(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 128));
  sub_1800CA7D0((__int64 *)(a1 + 112));
  *(_DWORD *)(a1 + 52) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
